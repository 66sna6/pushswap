/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_extreme.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 16:29:44 by amrakouk          #+#    #+#             */
/*   Updated: 2026/01/23 13:59:28 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_node	*find_smallest(t_stack_node *stack)
{
	t_stack_node	*smallest;

	if (!stack)
		return (NULL);
	smallest = stack;
	while (stack)
	{
		if (stack->index < smallest->index)
			smallest = stack;
		stack = stack->next;
	}
	return (smallest);
}

t_stack_node	*find_highest(t_stack_node *stack)
{
	t_stack_node	*highest;

	if (!stack)
		return (NULL);
	highest = stack;
	while (stack)
	{
		if (stack->index > highest->index)
			highest = stack;
		stack = stack->next;
	}
	return (highest);
}
