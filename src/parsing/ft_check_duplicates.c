/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_duplicates.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 08:10:22 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 09:12:20 by sdubuiss         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*ft_skip_prefix(char *str)
{
	if (*str == '+' || *str == '-')
		str++;
	while (*str == '0')
		str++;
	return (str);
}

static int	ft_compare_numbers(char *a, char *b)
{
	char	*digits_a;
	char	*digits_b;

	digits_a = ft_skip_prefix(a);
	digits_b = ft_skip_prefix(b);
	if (ft_strcmp(digits_a, digits_b) != 0)
		return (0);
	return (!*digits_a || (*a == '-') == (*b == '-'));
}

static int	ft_check_current(char ***numbers, int i, int j)
{
	int	k;
	int	z;

	k = i;
	while (numbers[k])
	{
		z = 0;
		if (k == i)
			z = j + 1;
		while (numbers[k][z])
		{
			if (ft_compare_numbers(numbers[i][j], numbers[k][z]))
				return (0);
			z++;
		}
		k++;
	}
	return (1);
}

int	ft_check_duplicates(char ***numbers)
{
	int	i;
	int	j;

	i = 0;
	while (numbers[i])
	{
		j = 0;
		while (numbers[i][j])
		{
			if (!ft_check_current(numbers, i, j))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
