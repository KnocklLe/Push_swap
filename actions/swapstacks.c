/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swapstacks.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mbou-ani <mbou-ani@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 23:45:13 by mbou-ani         #+#    #+#              */
/*   Updated: 2026/12/06 22:34:48 by mbou-ani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

// swaps a[0] and a[1] if size_a >= 2, then writes "sa\n"

void	sa(t_stacks *s)
{
	int	temp;

	if (s->size_a <= 1)
		return ;
	temp = s->a[0];
	s->a[0] = s->a[1];
	s->a[1] = temp;
	ft_printf("sa\n");
}

// swaps b[0] and b[1] if size_b >= 2, then writes "sb\n"

void	sb(t_stacks *s)
{
	int	temp;

	if (s->size_b <= 1)
		return ;
	temp = s->b[0];
	s->b[0] = s->b[1];
	s->b[1] = temp;
	ft_printf("sb\n");
}

void	ss(t_stacks *s)
{
	int	tempa;
	int	tempb;

	if (s->size_a > 1)
	{
		tempa = s->a[0];
		s->a[0] = s->a[1];
		s->a[1] = tempa;
	}
	if (s->size_b > 1)
	{
		tempb = s->b[0];
		s->b[0] = s->b[1];
		s->b[1] = tempb;
	}
	ft_printf("ss\n");
}
