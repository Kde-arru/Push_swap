/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:08:51 by kde-arru          #+#    #+#             */
/*   Updated: 2025/12/23 14:49:07 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct stack
{
	int				value;
	int				index;
	struct stack	*next;

}					t_stack;

// Operations
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **b, t_stack **a);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
// Utils
void				free_stack(t_stack **stack);
long				ft_atol(char *str);
int					ft_error(void);
char				**ft_split(char const *s);
int					is_sorted(t_stack *stack);
void				ft_addlst_back(t_stack **lst, t_stack *new);
t_stack				*ft_lstnew(int n);
int					check_duplicator(t_stack *a, int n);
t_stack				*ft_lstlast(t_stack *lst);
int					stack_size(t_stack *lst);
int					ft_isspace(char c);
void				free_split(char **split);
// Sort
void				assign_index(t_stack *stack);
void				sort_five(t_stack **a, t_stack **b);
void				sort_three(t_stack **a);
void				radix_sort(t_stack **a, t_stack **b);
// Main
int					is_valid(char *str);
int					add_to_stack(t_stack **a, char *str);
int					process_args(int arc, char *arv[], t_stack **a);

#endif
