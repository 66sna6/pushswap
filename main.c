/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 12:45:56 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/16 20:04:10 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

char	**parse_args(int ac, char **av)
{
	char	*joined;
	char	**args;

	if (ac < 2)
		return (NULL);
	joined = join_args(ac, av);
	if (!joined)
		return (NULL);
	args = ft_split(joined, ' ');
	free(joined);
	if (!args || !args[0])
		return (free_tab(args), NULL);
	return (args);
}

int	main(int ac, char **av)
{
	t_stack_node	*a;
	t_stack_node	*b;
	char			**args;

	a = NULL;
	b = NULL;
	args = parse_args(ac, av);
	if (!args)
		return (0);
	init_stack(&a, args);
	free_tab(args);
	if (is_sorted(a))
		return (free_stack(&a), 0);
	normalize_stack(a);
	if (stack_len(a) == 2)
		return (sa(&a, false), free_stack(&a), 0);
	if (stack_len(a) == 3)
		return (simple_sort(&a), free_stack(&a), 0);
	if (stack_len(a) <= 5)
		return (sort_five(&a, &b), free_stack(&a), free_stack(&b), 0);
	chunk_sort(&a, &b, stack_len(a));
	return (free_stack(&a), free_stack(&b), 0);
}
