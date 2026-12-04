/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushstacks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:49:38 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/04 13:35:34 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/libft.h"
#include "../includes/push_swap.h"
#include <unistd.h>

// elle sert pour la stack b ou a quand on lui enleve l element a lindex 0
// elle remet tous les elements a la bonne position l element a lindex 1 passe index 0 etc
// -1 index pour chaque element
void	refilla(t_stacks *s)
{
	int	i;

	i = 0;
	while (i < s->size_a - 1)
	{
		s->a[i] = s->a[i + 1];
		i++;
	}
}

void	refillb(t_stacks *s)
{
	int	i;

	i = 0;
	while (i < s->size_b - 1)
	{
		s->b[i] = s->b[i + 1];
		i++;
	}
}

void	pa(t_stacks *s)
{
	int	temp[4096];
	int	i;
	int	j;

	j = 0;
	i = 0;
	if (!s)
		return ;
	while (s->a[i])
	{
		temp[i] = s->a[i];
		i++;
	}
	s->a[0] = s->b[0];
	i = 1;
	while (j < s->count)
	{
		s->a[i] = temp[j];
		i++;
		j++;
	}
	s->size_a++;
	s->size_b--;
	refilla(s);
	// On peut supprimer c juste pour le test
	// while (s->a[i])
	// {
	// 	ft_printf("[%d]\n", s->a[i]);
	// 	i++;
	// }
}

void	pb(t_stacks *s)
{
	int	temp[4096];
	int	i;
	int	j;

	j = 0;
	i = 0;
	if (!s)
		return ;
	while (s->b[i])
	{
		temp[i] = s->b[i];
		i++;
	}
	s->b[0] = s->a[0];
	i = 1;
	while (j < s->count)
	{
		s->b[i] = temp[j];
		i++;
		j++;
	}
	s->size_a--;
	s->size_b++;
	refillb(s);
	//	On peut supprimer c juste pour le test
	// while (s->b[i])
	// {
	// 	ft_printf("[%d]\n", s->b[i]);
	// 	i++;
	// }
}
