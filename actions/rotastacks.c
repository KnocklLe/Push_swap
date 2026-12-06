/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotastacks.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mbou-ani <mbou-ani@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 23:49:00 by mbou-ani         #+#    #+#              */
/*   Updated: 2026/12/06 22:33:48 by mbou-ani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

void	ra(t_stacks *s)
{
	int	temp[4096];

	if (s->size_a <= 1)
		return ;
	temp[0] = s->a[0];
	shift_left(s->a, s->size_a);
	s->a[s->size_a - 1] = temp[0];
	ft_printf("ra\n");
}

void	rb(t_stacks *s)
{
	int	temp[4096];

	if (s->size_b <= 1)
		return ;
	temp[0] = s->b[0];
	shift_left(s->b, s->size_b);
	s->b[s->size_b - 1] = temp[0];
	ft_printf("rb\n");
}

void	rr(t_stacks *s)
{
	int	tempa[4096];
	int	tempb[4096];

	if (s->size_a > 1)
	{
		tempa[0] = s->a[0];
		shift_left(s->a, s->size_a);
		s->a[s->size_a - 1] = tempa[0];
	}
	if (s->size_b > 1)
	{
		tempb[0] = s->b[0];
		shift_left(s->b, s->size_b);
		s->b[s->size_b - 1] = tempb[0];
	}
	ft_printf("rr\n");
}
