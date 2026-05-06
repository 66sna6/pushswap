/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_pos_and_median.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 15:14:08 by amrakouk          #+#    #+#             */
/*   Updated: 2026/01/23 14:01:10 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_pos_and_median(t_stack_node *stack)
{
	int	pos;
	int	len;

	len = stack_len(stack);
	pos = 0;
	while (stack)
	{
		stack->pos = pos;
		if (pos < len / 2)
			stack->above_median = true;
		else
			stack->above_median = false;
		stack = stack->next;
		pos++;
	}
}
