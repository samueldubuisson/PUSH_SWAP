/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:45 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/03 14:20:27 by spitte           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bitcheck(int value, int order)
{
	int	i;

	i = 1;
	while (i < order)
	{
		value = value / 2;
		i++;
	}
	return (value % 2);
}

int	findorder(t_stack *stack)
{
	int order;
	int value;
	int pow;

	order = 0;
	pow = 1;
	while (stack)
	{
		value = stack->value;
		while (value / pow)
		{
			order = order + 1;
			pow = pow * 2;
		}
		stack = stack->next;
	}
	return (order);
}

#include <stdio.h>
void	ft_sort_complex(t_data *data)
{
	int order;
	int i;
	int j;
	int len;

	len = ft_stack_size(data->stack_a);
	order = findorder(data->stack_a);
	i = 0;
	printf("%d",order);
	j  = 0;
	while (j <= order )
	{
		i = 0;
		while (i < len)
		{
			if (!bitcheck(data->stack_a->value, j + 1))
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

/* Pour trouver nombre d'itera(data)tions
 * Pour chaque element de la liste,
 * 	jusqu'a ce que le quotient de sa valeur pa(data)r l'ordre soit egal a zero
 * 		doubler l'ordre
 * 		augmenter nbit
 * 		
 * ensuite, on remet l'ordre a 2
 * Tant que order <= base
 *	 Pour chaque element dans la liste
 *	 	Si le reste pa(data)r l'ordre est egal a 0
 *	 		push b
 *	 	Sinon
 *	 		rotate a
 *Si l'ordre
 */
