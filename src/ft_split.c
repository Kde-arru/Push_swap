/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kde-arru <kde-arru@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:39:11 by kde-arru          #+#    #+#             */
/*   Updated: 2025/10/20 17:03:56 by kde-arru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

static int	ft_countwords(char const *s)
{
	int	words;
	int	i;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (!ft_isspace(s[i]))
		{
			words++;
			while (s[i] && !ft_isspace(s[i]))
				i++;
		}
		else
			i++;
	}
	return (words);
}

static int	ft_sep_len(const char *str)
{
	int	i;

	i = 0;
	while (str[i] && !ft_isspace(str[i]))
		i++;
	return (i);
}

static void	ft_free_array(char **strs, size_t seg)
{
	size_t	i;

	i = 0;
	while (i < seg)
	{
		free(strs[i]);
		i++;
	}
	free(strs);
}

static char	**ft_fill_array(char **strs, char const *s, size_t words)
{
	size_t	i;
	size_t	j;
	size_t	seg;

	i = 0;
	seg = 0;
	while (seg < words)
	{
		j = 0;
		while (s[i] && ft_isspace(s[i]))
			i++;
		strs[seg] = malloc(ft_sep_len(&s[i]) + 1);
		if (!strs[seg])
			return (ft_free_array(strs, seg), NULL);
		while (s[i] && !ft_isspace(s[i]))
		{
			strs[seg][j] = s[i];
			i++;
			j++;
		}
		strs[seg][j] = '\0';
		seg++;
	}
	return (strs);
}

char	**ft_split(char const *s)
{
	char	**strs;
	size_t	segs;

	if (!s)
		return (NULL);
	segs = ft_countwords(s);
	strs = malloc((segs + 1) * sizeof(char *));
	if (!strs)
		return (NULL);
	strs[segs] = NULL;
	if (segs > 0)
		strs = ft_fill_array(strs, s, segs);
	return (strs);
}
