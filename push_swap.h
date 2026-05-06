/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 12:39:35 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/16 19:30:10 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack_node
{
	int					value;
	int					pos;
	int					index;
	bool				above_median;
	bool				checker;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}						t_stack_node;

//***cmd implementations***
void					pa(t_stack_node **a, t_stack_node **b, bool checker);
void					pb(t_stack_node **a, t_stack_node **b, bool checker);
void					ra(t_stack_node **a, bool checker);
void					rb(t_stack_node **b, bool checker);
void					rr(t_stack_node **a, t_stack_node **b, bool checker);
void					sa(t_stack_node **a, bool checker);
void					sb(t_stack_node **b, bool checker);
void					ss(t_stack_node **a, t_stack_node **b, bool checker);
void					rra(t_stack_node **a, bool checker);
void					rrb(t_stack_node **b, bool checker);
void					rrr(t_stack_node **a, t_stack_node **b, bool checker);

//***Algorithms
void					set_pos_and_median(t_stack_node *stack);
int						get_max_index(t_stack_node *b);
void					chunk_sort(t_stack_node **a, t_stack_node **b, int len);
void					simple_sort(t_stack_node **a);
void					sort_five(t_stack_node **a, t_stack_node **b);

//***stack utils
int						stack_len(t_stack_node *stack);
t_stack_node			*find_smallest(t_stack_node *stack);
t_stack_node			*find_highest(t_stack_node *stack);
void					free_stack(t_stack_node **stack);
void					normalize_stack(t_stack_node *a);
void					assign_index_to_value(t_stack_node *a, int *sorted,
							int len);
int						find_index(int *arr, int len, int value);
void					sort_array(int *arr, int len);
int						*stack_to_array(t_stack_node *a, int len);
t_stack_node			*find_last_node(t_stack_node *head);
bool					is_valid_number(char *str);
bool					is_duplicate(t_stack_node *a, int value);
int						init_stack(t_stack_node **a, char **av);
t_stack_node			*new_node(int value);
void					add_back(t_stack_node **stack, t_stack_node *new);
long					ft_atol(const char *str);
bool					is_sorted(t_stack_node *a);

//***ft_split
char					**ft_split(char const *s, char c);
int						ft_strlen(const char *str);
size_t					ft_strlcpy(char *dst, const char *src, size_t dstsize);
char					*join_args(int ac, char **av);
char					*ft_strjoin(char const *s1, char const *s2);
char					*ft_strdup(const char *s);

//***handle errors
int						error_and_free(t_stack_node **a);
void					free_stack(t_stack_node **stack);
void					free_tab(char **tab);

#endif
