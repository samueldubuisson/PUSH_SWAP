/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:29:42 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/09 11:40:43 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	size_chunks(int len)
{
	int	size;

	size = 1;
	while ((size + 1) * (size + 1) <= len)
		size++;
	return (size);
}

static int	chunk_pos(t_stack *a, int limit, int *from_bottom)
{
	int	i;
	int	top;
	int	last;
	int	len;

	i = 0;
	top = -1;
	last = -1;
	len = ft_stack_size(a);
	while (a)
	{
		if (a->index < limit)
		{
			if (top < 0)
				top = i;
			last = i;
		}
		a = a->next;
		i++;
	}
	*from_bottom = len - last;
	return (top);
}

static void	bring_chunk_top(t_data *data, int limit)
{
	int	top;
	int	from_bottom;

	top = chunk_pos(data->stack_a, limit, &from_bottom);
	if (top <= from_bottom)
		while (top-- > 0)
			ra(data);
	else
		while (from_bottom-- > 0)
			rra(data);
}

static void	push_chunks(t_data *data, int size)
{
	int	limit;
	int	pushed;

	limit = size;
	pushed = 0;
	while (data->stack_a)
	{
		bring_chunk_top(data, limit);
		pb(data);
		pushed++;
		if (data->stack_b->index < limit - size / 2)
			rb(data);
		if (pushed == limit)
			limit += size;
	}
}

void	ft_sort_medium(t_data *data)
{
	int	size;
	int	len;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	size = size_chunks(len);
	push_chunks(data, size);
	while (len--)
		push_back_max(data, len);
}
