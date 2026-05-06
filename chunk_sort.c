/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 02:48:51 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/06 04:19:53 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_index(t_stack_node *b)
{
	int	max;

	max = b->index;
	while (b)
	{
		if (b->index > max)
			max = b->index;
		b = b->next;
	}
	return (max);
}

int	get_position(t_stack_node *stack, int index)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == index)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}

static void	push_chunks_to_b(t_stack_node **a, t_stack_node **b, int len,
		int chunk_size)
{
	int	limit;

	limit = chunk_size;
	while (*a)
	{
		if ((*a)->index < limit)
		{
			pb(a, b, false);
			if ((*b)->index < limit - (chunk_size / 2))
				rb(b, false);
		}
		else
			ra(a, false);
		if (limit < len && stack_len(*b) >= limit)
			limit += chunk_size;
	}
}

static void	push_chunks_to_a(t_stack_node **a, t_stack_node **b)
{
	int	max;
	int	pos;
	int	size;

	while (*b)
	{
		max = get_max_index(*b);
		pos = get_position(*b, max);
		size = stack_len(*b);
		if (pos <= size / 2)
			while ((*b)->index != max)
				rb(b, false);
		else
			while ((*b)->index != max)
				rrb(b, false);
		pa(a, b, false);
	}
}

void	chunk_sort(t_stack_node **a, t_stack_node **b, int len)
{
	int	chunk_size;

	if (len <= 100)
		chunk_size = 15;
	else
		chunk_size = len / 20;
	push_chunks_to_b(a, b, len, chunk_size);
	push_chunks_to_a(a, b);
}
