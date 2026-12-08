/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:29:42 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 11:31:49 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	size_chunks(int len)
{
	int	size;

	size = 1;
	while ((size + 1) * (size + 1) <= len)
		size++;
	return (size);
}

void	ft_sort_medium(t_data *data)
{
	int	size;
	int	len;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	size = size_chunks(len);	
	(void)data;
}
