/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotastacks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:49:00 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/04 17:09:13 by edolemai         ###   ########lyon.fr   */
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

void	ra(t_stacks *s)
{
	int	i;
	int	temp[4096];

	i = 0;
	temp[0] = s->a[0];
	shift_left_a(s);
	s->a[ft_intlen(s->a) - 1] = temp[0];
}

void	rb(t_stacks *s)
{
	int	i;
	int	temp[4096];

	i = 0;
	temp[0] = s->b[0];
	shift_left_b(s);
	s->b[ft_intlen(s->b) - 1] = temp[0];
}

void	rr(t_stacks *s)
{
	ra(s);
	rb(s);
}
