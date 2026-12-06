/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   revrotastacks.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mbou-ani <mbou-ani@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 23:48:21 by mbou-ani         #+#    #+#              */
/*   Updated: 2026/12/06 22:33:40 by mbou-ani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

void	rra(t_stacks *s)
{
	int	temp[4096];

	if (s->size_a <= 1)
		return ;
	temp[0] = s->a[s->size_a - 1];
	shift_right(s->a, s->size_a);
	s->a[0] = temp[0];
	ft_printf("rra\n");
}

void	rrb(t_stacks *s)
{
	int	temp[4096];

	if (s->size_b <= 1)
		return ;
	temp[0] = s->b[s->size_b - 1];
	shift_right(s->b, s->size_b);
	s->b[0] = temp[0];
	ft_printf("rrb\n");
}

void	rrr(t_stacks *s)
{
	int	tempa[4096];
	int	tempb[4096];

	if (s->size_a > 1)
	{
		tempa[0] = s->a[s->size_a - 1];
		shift_right(s->a, s->size_a);
		s->a[0] = tempa[0];
	}
	if (s->size_b > 1)
	{
		tempb[0] = s->b[s->size_b - 1];
		shift_right(s->b, s->size_b);
		s->b[0] = tempb[0];
	}
	ft_printf("rrr\n");
}
