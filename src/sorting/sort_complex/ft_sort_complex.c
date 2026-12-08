/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:45 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 14:59:09 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	split_a(t_data *data, int div)
{
	int	len;

	len = ft_stack_size(data->stack_a);
	while (len--)
	{
		if ((data->stack_a->index / div) % 2 == 1)
			ra(data);
		else
			pb(data);
	}
}

static void	split_b(t_data *data, int div, int max)
{
	int	len;

	len = ft_stack_size(data->stack_b);
	while (len--)
	{
		if (div > max || (data->stack_b->index / div) % 2 == 1)
			pa(data);
		else
			rb(data);
	}
}

void	ft_sort_complex(t_data *data)
{
	int	max;
	int	div;

	if (is_sorted(data->stack_a))
		return ;
	max = ft_stack_size(data->stack_a) - 1;
	give_index(data->stack_a);
	div = 1;
	while (div <= max)
	{
		split_a(data, div);
		div = div * 2;
		split_b(data, div, max);
	}
}
