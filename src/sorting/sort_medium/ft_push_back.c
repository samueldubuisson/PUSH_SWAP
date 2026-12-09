/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_back.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:36:56 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/09 11:37:21 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_pos(t_stack *stack, int index)
{
	int	pos;

	pos = 0;
	while (stack->index != index)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	push_back_max(t_data *data, int max)
{
	int	pos;
	int	size_b;

	size_b = ft_stack_size(data->stack_b);
	pos = get_pos(data->stack_b, max);
	if (pos <= size_b / 2)
		while (pos-- > 0)
			rb(data);
	else
		while (pos++ < size_b)
			rrb(data);
	pa(data);
}
