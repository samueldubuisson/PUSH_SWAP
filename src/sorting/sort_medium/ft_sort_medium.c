/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sdubuiss <sdubuiss@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:29:42 by sdubuiss          #+#    #+#             */
/*   Updated: 2026/12/08 17:17:48 by spitte           ###   ########.fr       */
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
			
#include <stdio.h>
/* Tant que stack_b n'est pas vide
 Si le nombre du haut a l'indice correspondant a j
	 Pour chaque chunk: 
	 tant que ce chunk n'est pas vide
	 	Trouver plus petit nombre qui doit etre dans ce chunk
	 	Trouver a quelle distance il est du bas
	 	Trouver plus grand nombre qui doit etre dans ce chunk
	 	Trouver a quelle distance il est du haut
	 	SI le plus petit est plus proche de la fin que du debut
	 		je le met a la fin du chunk
	      SINON 
	      	ra (je retiens le que j'ai fait ra
	 	Sinon
 */
int	was_rolled(int n, int *array, int nb_rolled)
{
	int	i;

	i = 0;
	while (i < nb_rolled)
	{
		if (array[i] == n)
			return(1);
		i++;
	}
	return (0);
}

static void	sort_chunk(t_data *data, int min, int max)
{
	int	nb_rolled;
	int	*rolled;
	int	i;

	nb_rolled = 0;
	rolled = malloc(sizeof(int) * (max - min + 1));
	i = 0;
	while (min != max)
	{
		if (data->stack_b->index == max)
		{
			//printf("pushed index: %d\n",data->stack_b->index);
			pa(data);
			max --;
			if (was_rolled(max, rolled, nb_rolled))
			{
				while (data->stack_b->index != max)
					rrb(data);
			}
		}
		else
		{
			rolled[i]  = data->stack_b->index;
			nb_rolled++;
			rb(data);
		}
	}
	free(rolled);
}
	
void	ft_sort_medium(t_data *data)
{
	int	size;
	int	len;
	int	i;

	len = ft_stack_size(data->stack_a);
	give_index(data->stack_a);
	size = size_chunks(len);
	push_chunks(data, size);	
	sort_chunk(data,size*size -1 , len - 1);
	//i = len != size*size;
	i = 0;
	while (i < size)
	{
		sort_chunk(data, size*(size - i - 1) -1 , size*(size -i)-1);
		i++;
	}
}
