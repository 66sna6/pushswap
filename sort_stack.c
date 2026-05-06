/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:24 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/06 03:53:42 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_sort(t_stack_node **a)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->index;
	y = (*a)->next->index;
	z = (*a)->next->next->index;
	if (x < y && y < z)
		return ;
	else if (x > y && y < z && x < z)
		sa(a, false);
	else if (x > y && y < z && x > z)
		ra(a, false);
	else if (x < y && y > z && x < z)
	{
		sa(a, false);
		ra(a, false);
	}
	else if (x < y && y > z && x > z)
		rra(a, false);
	else if (x > y && y > z)
	{
		sa(a, false);
		rra(a, false);
	}
}

void	sort_five(t_stack_node **a, t_stack_node **b)
{
	int				len;
	t_stack_node	*min;

	while (stack_len(*a) > 3)
	{
		set_pos_and_median(*a);
		len = stack_len(*a);
		min = find_smallest(*a);
		if (min->pos <= (len - 1) / 2)
		{
			while (*a != min)
				ra(a, false);
		}
		else
		{
			while (*a != min)
				rra(a, false);
		}
		pb(a, b, false);
	}
	simple_sort(a);
	if (*b && (*b)->next && (*b)->index < (*b)->next->index)
		sb(b, false);
	while (*b)
		pa(a, b, false);
}
