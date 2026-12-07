/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbou-ani <mbou-ani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:17:12 by mbou-ani          #+#    #+#             */
/*   Updated: 2026/12/07 13:26:16 by mbou-ani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include "includes/push_swap.h"
#include "includes/ft_printf.h"

int	main(int argc, char *argv[])
{
	t_stacks	s;
	int			i;
	int			bench;
	char		*model;
	float		disorder;

	model = ADAPTIVE;
	if (argc < 2 || !parse_flags(argc, argv, &model, &bench))
		return (0);
	if (!parse_stacks(&s, argc, argv) || s.size_a == 0)
		return (0);
	disorder = compute_disorder(&s);
	model = is_known_model(model, disorder);
	i = 0;
	rra(&s);
	while (i < s.size_a)
	{
		ft_printf("%d\n", s.a[i]);
		i++;
	}
	return (0);
}
