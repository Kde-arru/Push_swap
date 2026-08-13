/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:14:02 by kde-arru          #+#    #+#             */
/*   Updated: 2026/01/16 15:17:16 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

static int	find_min(t_stack *stack)
{
	int	min;

	min = stack->value;
	while (stack)
	{
		if (min > stack->value)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

static int	get_pos(t_stack *stack, int n)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->value == n)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	min_val;
	int	min_pos;
	int	size;

	while (stack_size(*a) > 3)
	{
		min_val = find_min(*a);
		size = stack_size(*a);
		min_pos = get_pos(*a, min_val);
		if (min_pos <= size / 2)
			while ((*a)->value != min_val)
				ra(a);
		else
			while ((*a)->value != min_val)
				rra(a);
		pb(b, a);
	}
	sort_three(a);
	while (*b)
		pa(a, b);
}
