/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-06-05 16:23:07 by rovehman          #+#    #+#             */
/*   Updated: 2026-06-05 16:23:07 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(char const *word, char c)
{
	size_t	i;
	size_t	count;
	int		is_word;

	i = 0;
	count = 0;
	is_word = 0;
	while (word[i])
	{
		if (word[i] == c)
			is_word = 0;
		else if (is_word == 0)
		{
			count++;
			is_word = 1;
		}
		i++;
	}
	return (count);
}

static char	**free_matrix(char **matrix, size_t j)
{
	while (j > 0)
	{
		j--;
		free(matrix[j]);
	}
	free(matrix);
	return (NULL);
}

static char	**fill_matrix(char **matrix, char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] != '\0')
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			matrix[j] = ft_substr(s, start, i - start);
			if (!matrix[j])
				return (free_matrix(matrix, j));
			j++;
		}
	}
	return (matrix);
}

char	**ft_split(char const *s, char c)
{
	char	**matrix;
	size_t	words;

	if (!s)
		return (NULL);
	words = count_word(s, c);
	matrix = (char **)malloc((words + 1) * sizeof(char *));
	if (!matrix)
		return (NULL);
	matrix[words] = NULL;
	return (fill_matrix(matrix, s, c));
}
