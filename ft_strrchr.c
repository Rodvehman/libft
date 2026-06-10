/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 12:26:31 by rovehman          #+#    #+#             */
/*   Updated: 2026/06/02 14:10:57 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	*str;
	size_t			size;

	str = (unsigned char *)s;
	size = 0;
	while (str[size])
		size++;
	while (size > 0)
	{
		if (str[size] == (unsigned char)c)
			return ((char *)&str[size]);
		size--;
	}
	if (str[0] == (unsigned char)c)
		return ((char *)&str[0]);
	return (NULL);
}
