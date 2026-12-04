/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushstacks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:49:38 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/04 17:10:35 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

static void	shift_left_a(t_stacks *s)
{
	int	i;

	i = 0;
	while (i < s->size_a - 1)
	{
		s->a[i] = s->a[i + 1];
		i++;
	}
}

static void	shift_left_b(t_stacks *s)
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
	shift_left_a(s);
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
	shift_left_b(s);
}
