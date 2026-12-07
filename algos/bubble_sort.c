/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbou-ani <mbou-ani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:04:04 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/07 15:53:54 by mbou-ani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include "../includes/push_swap.h"

void	bubble_sort(t_stacks *s)
{
	int	i;
	int	j;

	i = 0;
	while (compute_disorder(s) != 0.0)
	{
		j = 0;
		while (compute_disorder(s) != 0.0)
		{
			if (s->a[j] > s->a[j + 1])
				sa(s);
			if (s->a[j] > s->a[s->size_a - 1])
				rra(s);
			j++;
		}
		i++;
	}
}
