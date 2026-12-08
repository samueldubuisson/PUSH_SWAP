/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:35:20 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 11:40:17 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_parse(char ***parse)
{
	int	i;
	int	j;

	i = 0;
	while (parse[i])
	{
		j = 0;
		while (parse[i][j])
		{
			free(parse[i][j]);
			j++;
		}
		free(parse[i]);
		i++;
	}
	free(parse);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

int	is_sorted(t_stack *a)
{
	if (!a)
		return (1);
	while (a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

void	ft_init_struct(t_data *data)
{
	ft_bzero(data, sizeof(t_data));
}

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
