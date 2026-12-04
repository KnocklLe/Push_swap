/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrotastacks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:48:21 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/04 17:08:08 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

static void	shift_right_a(t_stacks *s)
{
	int	i;

	i = ft_intlen(s->a) - 1;
	while (i > 0)
	{
		s->a[i] = s->a[i - 1];
		i--;
	}
}

static void	shift_right_b(t_stacks *s)
{
	int	i;

	i = ft_intlen(s->b) - 1;
	while (i > 0)
	{
		s->b[i] = s->b[i - 1];
		i--;
	}
}

void	rra(t_stacks *s)
{
	int	temp[4096];

	temp[0] = s->a[s->size_a - 1];
	shift_right_a(s);
	s->a[0] = temp[0];
}

void	rrb(t_stacks *s)
{
	int	temp[4096];

	temp[0] = s->b[s->size_b - 1];
	shift_right_b(s);
	s->b[0] = temp[0];
}

void	rrr(t_stacks *s)
{
	rra(s);
	rrb(s);
}
