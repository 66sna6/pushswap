/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   value_to_index.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 14:27:42 by amrakouk          #+#    #+#             */
/*   Updated: 2026/01/26 11:59:37 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*stack_to_array(t_stack_node *a, int len)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * len);
	if (!arr)
		return (NULL);
	i = 0;
	while (a)
	{
		arr[i++] = a->value;
		a = a->next;
	}
	return (arr);
}

void	sort_array(int *arr, int len)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < len - 1)
	{
		j = 0;
		while (j < len - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	find_index(int *arr, int len, int value)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (arr[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	assign_index_to_value(t_stack_node *a, int *sorted, int len)
{
	while (a)
	{
		a->index = find_index(sorted, len, a->value);
		a = a->next;
	}
}

void	normalize_stack(t_stack_node *a)
{
	int	len;
	int	*arr;

	len = stack_len(a);
	arr = stack_to_array(a, len);
	if (!arr)
		return ;
	sort_array(arr, len);
	assign_index_to_value(a, arr, len);
	free(arr);
}
