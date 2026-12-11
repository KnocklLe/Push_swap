/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edolemai <edolemai@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:42:06 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/11 11:06:29 by edolemai         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

char	*dispatcher(t_stacks *s, char *model)
{
	char *simple;
	char *medium;
	char *complex;

	simple = "O(n^2)";
	medium = "O(n\xe2\x88\x9an)";
	complex = "O(n log n)";
	if (ft_strcmp(model, "--simple") == 0)
	{
		bubble_sort(s);
		return (simple);
	}
	else if (ft_strcmp(model, "--medium") == 0)
	{
		chunk_sort(s);
		return (medium);
	}
	else if (ft_strcmp(model, "--complex") == 0)
	{
		radix_sort(s);
		return (complex);
	}
	else if (ft_strcmp(model, "--bench") == 0)
		print_bench(s, model, compute_disorder(s));
	return (NULL);
}
