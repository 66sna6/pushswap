/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_cmd.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:35:25 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/06 03:52:27 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack_node **stack)
{
	t_stack_node	*last_node;
	t_stack_node	*first;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last_node = find_last_node(*stack);
	*stack = first->next;
	(*stack)->prev = NULL;
	last_node->next = first;
	first->prev = last_node;
	first->next = NULL;
}

void	ra(t_stack_node **a, bool checker)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	if (!checker)
		write(1, "ra\n", 3);
}

void	rb(t_stack_node **b, bool checker)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate(b);
	if (!checker)
		write(1, "rb\n", 3);
}

void	rr(t_stack_node **a, t_stack_node **b, bool checker)
{
	if ((!a || !*a || !(*a)->next) && (!b || !*b || !(*b)->next))
		return ;
	rotate(a);
	rotate(b);
	if (!checker)
		write(1, "rr\n", 3);
}
