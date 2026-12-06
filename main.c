/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mbou-ani <mbou-ani@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:17:12 by mbou-ani         #+#    #+#              */
/*   Updated: 2026/12/06 22:49:11 by mbou-ani        ###   ########.fr        */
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

	i = 1;
	if (argc < 2)
		return (0);
	if (!parse_stacks(&s, argc, argv))
		return (0);
	i = 0;
	sa(&s);
	while (i < s.size_a)
	{
		ft_printf("%d\n", s.a[i]);
		i++;
	}
	return (0);
}
