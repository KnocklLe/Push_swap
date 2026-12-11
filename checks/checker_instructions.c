/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_instructions.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:42:04 by edolemai          #+#    #+#             */
/*   Updated: 2026/12/10 11:42:55 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	execute_instruction(t_stacks *s, char *instruction)
{
	if (!ft_strcmp(instruction, "sa\n"))
		sa(s);
	else if (!ft_strcmp(instruction, "sb\n"))
		sb(s);
	else if (!ft_strcmp(instruction, "ss\n"))
		ss(s);
	else if (!ft_strcmp(instruction, "pa\n"))
		pa(s);
	else if (!ft_strcmp(instruction, "pb\n"))
		pb(s);
	else if (!ft_strcmp(instruction, "ra\n"))
		ra(s);
	else if (!ft_strcmp(instruction, "rb\n"))
		rb(s);
	else if (!ft_strcmp(instruction, "rr\n"))
		rr(s);
	else if (!ft_strcmp(instruction, "rra\n"))
		rra(s);
	else if (!ft_strcmp(instruction, "rrb\n"))
		rrb(s);
	else if (!ft_strcmp(instruction, "rrr\n"))
		rrr(s);
	else
		return(0);
	return (1);
}