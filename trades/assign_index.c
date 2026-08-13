/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_index.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:17:54 by kde-arru          #+#    #+#             */
/*   Updated: 2026/01/16 15:18:16 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	assign_index(t_stack *stack)
{
	t_stack	*ptr;
	t_stack	*compare;
	int		index;

	ptr = stack;
	while (ptr)
	{
		index = 0;
		compare = stack;
		while (compare)
		{
			if (compare->value < ptr->value)
				index++;
			compare = compare->next;
		}
		ptr->index = index;
		ptr = ptr->next;
	}
}
