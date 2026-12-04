/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotastacks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:49:00 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/04 14:45:40 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"
#include <unistd.h>

static int	ft_intlen(int *stack)
{
	int	temp;

	temp = 0;
	while (stack[temp])
		temp++;
	return (temp);
}

void	ra(t_stacks *s)
{
	int	i;
	int	temp[4096];

	i = 0;
	temp[0] = s->a[0];
	refilla(s);
	s->a[ft_intlen(s->a) - 1] = temp[0];
}

void	rb(t_stacks *s)
{
	int	i;
	int	temp[4096];

	i = 0;
	temp[0] = s->b[0];
	refilla(s);
	s->a[ft_intlen(s->b) - 1] = temp[0];
}

void	rr(t_stacks *s)
{
	ra(s);
	rb(s);
}
