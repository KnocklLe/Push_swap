/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:43:25 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/08 15:19:26 by aviscogl         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	put_on_top(t_stacks *s, int index)
{
	int	count;

	if (index <= s->size_b / 2)
	{
		while (index-- > 0)
			rb(s);
	}
	else
	{
		count = s->size_b - index;
		{
			while (count-- > 0)
				rrb(s);
		}
	}
}

static void	decreasing_sort(t_stacks *s)
{
	int	index;
	int	n;

	index = 0;
	n = 0;
	while (n * n <= s->size_a)
		n++;
	while (s->size_a > 0)
	{
		if (s->a[0] < index + n)
		{
			pb(s);
			index++;
		}
		else
			ra(s);
	}
}

static	int	find_index(t_stacks *s)
{
	int	index;

	index = 0;
	while (index < s->size_b)
	{
		if (s->b[index] == s->size_b - 1)
			return (index);
		index++;
	}
	return (0);
}

static void creasing_sort(t_stacks *s)
{
	while (s->size_b > 0)
	{
		put_on_top(s, find_index(s));
		pa(s);
	}
}

void	chunk_sort(t_stacks *s)
{
	index_ranking(s);
	decreasing_sort(s);
	creasing_sort(s);
}
