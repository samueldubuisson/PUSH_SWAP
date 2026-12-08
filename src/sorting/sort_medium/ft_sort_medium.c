/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:29:42 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 12:08:16 by sdubuiss         ###   ########.fr       */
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

static void	push_chunks(t_data *data, int size)
{
	int	limit;
	int	pushed;

	limit = size;
	pushed = 0;
	while (data->stack_a)
	{
		if (data->stack_a->index < limit)
		{
			pushed++;
			pb(data);
			if (pushed == limit)
				limit += size;
		
		}
		else
			ra(data);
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
}
