/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-06-03 15:41:46 by rovehman          #+#    #+#             */
/*   Updated: 2026-06-03 15:41:46 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	size;
	char	*strng;
	size_t	i;

	size = 0;
	while (s[size])
		size++;
	strng = (char *)malloc((size + 1) * sizeof(char));
	if (!strng)
		return (NULL);
	i = 0;
	while (s[i])
	{
		strng[i] = s[i];
		i++;
	}
	strng[i] = '\0';
	return (strng);
}
