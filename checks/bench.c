/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:56:24 by edolemai          #+#    #+#             */
/*   Updated: 2026/12/11 11:02:13 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

void	show_disorder(t_stacks *s)
{
	int	decimal;

	decimal = (int)(compute_disorder(s) * 10000.0 + 0.5);
	ft_printf("[bench] disorder: %d.", decimal / 100);
	if (decimal % 100 < 10)
		ft_printf("0");
	ft_printf("%d%%\n", decimal % 100);
}

void	show_strategy(char *model, float disorder)
{
	ft_printf("[bench] %s / ", is_known_model(model, disorder));
}

void	show_totalops(t_stacks *s)
{
	ft_printf("[bench] total_ops: %d\n", s->ops);
}

void	show_allops(t_stacks *s)
{
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb : %d\n",
		s->ops[OP_SA], s->ops[OP_SB], s->ops[OP_SS], s->ops[OP_PA],
		s->ops[OP_PB]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb : %d rrr : %d\n",
		s->ops[OP_RA], s->ops[OP_RB], s->ops[OP_RR], s->ops[OP_RRA],
		s->ops[OP_RRB], s->ops[OP_RRR]);
}

void print_bench(t_stacks *s, char *model, float disorder)
{
	show_disorder(s);
	show_strategy(model, disorder);
	show_totalops(s);
	show_allops(s);
}