/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrotastacks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbou-ani <mbou-ani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:48:21 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/07 09:31:12 by mbou-ani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

void	rra(t_stacks *s)
{
	int	temp;

	if (s->size_a <= 1)
		return ;
	temp = s->a[s->size_a - 1];
	shift_right(s->a, s->size_a);
	s->a[0] = temp;
	ft_printf("rra\n");
}

void	rrb(t_stacks *s)
{
	int	temp;

	if (s->size_b <= 1)
		return ;
	temp = s->b[s->size_b - 1];
	shift_right(s->b, s->size_b);
	s->b[0] = temp;
	ft_printf("rrb\n");
}

void	rrr(t_stacks *s)
{
	int	tempa;
	int	tempb;

	if (s->size_a > 1)
	{
		tempa = s->a[s->size_a - 1];
		shift_right(s->a, s->size_a);
		s->a[0] = tempa;
	}
	if (s->size_b > 1)
	{
		tempb = s->b[s->size_b - 1];
		shift_right(s->b, s->size_b);
		s->b[0] = tempb;
	}
	ft_printf("rrr\n");
}
