/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-06-03 18:47:50 by rovehman          #+#    #+#             */
/*   Updated: 2026-06-03 18:47:50 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*cut_str;
	size_t	i;
	size_t	size;

	if (!s)
		return (NULL);
	size = ft_strlen((char *)s);
	if (start >= size)
		len = 0;
	else if (len > size - start)
		len = size - start;
	cut_str = (char *)malloc((len + 1) * sizeof(char));
	if (!cut_str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		cut_str[i] = s[start + i];
		i++;
	}
	cut_str[i] = '\0';
	return (cut_str);
}
