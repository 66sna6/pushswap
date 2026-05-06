/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_cmd.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:35:10 by amrakouk          #+#    #+#             */
/*   Updated: 2026/01/26 19:45:46 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack_node **head)
{
	if (!head || !*head || !(*head)->next)
		return ;
	(*head)->next->prev = NULL;
	(*head)->prev = (*head)->next;
	(*head)->next = (*head)->next->next;
	if ((*head)->next)
		(*head)->next->prev = *head;
	(*head)->prev->next = *head;
	*head = (*head)->prev;
	(*head)->prev = NULL;
}

void	sa(t_stack_node **a, bool checker)
{
	if (!a || !*a || !(*a)->next)
		return ;
	swap(a);
	if (!checker)
		write(1, "sa\n", 3);
}

void	sb(t_stack_node **b, bool checker)
{
	if (!b || !*b || !(*b)->next)
		return ;
	swap(b);
	if (!checker)
		write(1, "sb\n", 3);
}

void	ss(t_stack_node **a, t_stack_node **b, bool checker)
{
	if ((!a || !*a || !(*a)->next) && (!b || !*b || !(*b)->next))
		return ;
	swap(a);
	swap(b);
	if (!checker)
		write(1, "ss\n", 3);
}
