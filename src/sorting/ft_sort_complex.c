/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:45 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/04 16:07:30 by spitte           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	give_index(t_stack *stack)
{
	t_stack *current;
	t_stack *start;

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

int	bitcheck(int index, int order)
{
	int	i;

	i = 1;
	while (i < order && index != 0)
	{
		index = index / 2;
		i++;
	}
	return (index % 2);
}

int	findorder(t_stack *stack)
{
	int order;
	int index;
	int pow;

	order = 0;
	pow = 1;
	while (stack)
	{
		index = stack->index;
		while (index / pow)
		{
			order = order + 1;
			pow = pow * 2;
		}
		//ft_printf("index:%d\nvalue:%d\n",stack->index, stack->value);
		stack = stack->next;
	}
	return (order);
}

void	ft_sort_complex(t_data *data)
{
	int order;
	int i;
	int j;
	int len;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	order = findorder(data->stack_a);
	i = 0;
	j  = 0;
	while (j <= order )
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
		while (i-- > 0)
			pa(data);
		j++;
	}
}
