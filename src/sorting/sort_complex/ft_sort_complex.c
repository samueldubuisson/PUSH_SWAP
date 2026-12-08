/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:45 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 10:07:42 by spitte           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	give_index(t_stack *stack)
{
	t_stack	*current;
	t_stack	*start;

	start = stack;
	current = stack;
	while (current)
	{
		current->index = 0;
		while (stack)
		{
			if (current->value > stack->value)
				current->index ++;
			stack = stack->next;
		}
		stack = start;
		current = current->next;
	}
}

int	bitcheck(int index, int maxbit)
{
	int	i;

	i = 1;
	while (i < maxbit && index != 0)
	{
		index = index / 2;
		i++;
	}
	return (index % 2);
}

void	ft_sort_complex(t_data *data)
{
	int	i;
	int	j;
	int	len;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	i = 0;
	j = 1;
	while (!is_sorted(data->stack_a))
	{
		i = 0;
		while (i < len)
		{
			if (!bitcheck(data->stack_a->index, j))
				pb(data);
			else
				ra(data);
			i++;
		}
		while (data->stack_b)
			pa(data);
		j++;
	}
}
