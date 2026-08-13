/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 11:59:16 by kde-arru          #+#    #+#             */
/*   Updated: 2025/12/15 12:07:49 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	is_valid(char *str)
{
	int		i;
	long	n;

	i = 0;
	if (str[0] == '-' || str[0] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	n = ft_atol(str);
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	return (1);
}

int	add_to_stack(t_stack **a, char *str)
{
	long	n;
	t_stack	*new_node;

	if (!is_valid(str))
		return (ft_error());
	n = ft_atol(str);
	if (check_duplicator(*a, (int)n))
		return (ft_error());
	new_node = ft_lstnew((int)n);
	if (!new_node)
		return (ft_error());
	ft_addlst_back(a, new_node);
	return (0);
}

int	process_args(int arc, char *arv[], t_stack **a)
{
	int		i;
	int		j;
	char	**split;

	i = 0;
	while (++i < arc)
	{
		split = ft_split(arv[i]);
		if (!split)
			return (ft_error());
		if (!split[0])
		{
			free(split);
			return (ft_error());
		}
		j = -1;
		while (split[++j])
		{
			if (add_to_stack(a, split[j]) == -1)
				return (free_split(split), -1);
		}
		free_split(split);
	}
	return (0);
}

static void	start_sorting(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (size <= 1)
		return ;
	else if (size == 2)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size == 5)
		sort_five(a, b);
	else
		radix_sort(a, b);
}

int	main(int arc, char *arv[])
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (arc < 2)
		return (0);
	if (process_args(arc, arv, &a) == -1)
	{
		free_stack(&a);
		return (1);
	}
	if (!is_sorted(a))
	{
		assign_index(a);
		start_sorting(&a, &b);
	}
	free_stack(&a);
	free_stack(&b);
	return (0);
}
