/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:45 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/06 14:08:55 by spitte           ###   ########.fr       */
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

int	findmaxbit(t_stack *stack)
{
	int maxbit;
	int index;
	int pow;

	maxbit = 0;
	pow = 1;
	while (stack)
	{
		index = stack->index;
		while (index / pow)
		{
			maxbit = maxbit + 1;
			pow = pow * 2;
		}
		stack = stack->next;
	}
	return (maxbit);
}

void	ft_sort_complex(t_data *data)
{
	int maxbit;
	int i;
	int j;
	int len;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	maxbit = findmaxbit(data->stack_a);
	i = 0;
	j  = 1;
	while (j <= maxbit )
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
		if (is_sorted(data->stack_a))
			return ;
		j++;
	}
}
