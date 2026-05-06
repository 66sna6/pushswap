/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 11:52:49 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/07 14:30:10 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_node	*new_node(int value)
{
	t_stack_node	*node;

	node = malloc(sizeof(t_stack_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->pos = 0;
	node->above_median = false;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	add_back(t_stack_node **stack, t_stack_node *new)
{
	t_stack_node	*last;

	if (!stack || !new)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	last = find_last_node(*stack);
	last->next = new;
	new->prev = last;
}

int	init_stack(t_stack_node **a, char **av)
{
	long			nb;
	int				i;
	t_stack_node	*node;

	i = 0;
	while (av[i])
	{
		if (!is_valid_number(av[i]))
			return (error_and_free(a));
		nb = ft_atol(av[i]);
		if (nb < INT_MIN || nb > INT_MAX)
			return (error_and_free(a));
		if (is_duplicate(*a, (int)nb))
			return (error_and_free(a));
		node = new_node((int)nb);
		if (!node)
			return (error_and_free(a));
		add_back(a, node);
		i++;
	}
	return (0);
}
