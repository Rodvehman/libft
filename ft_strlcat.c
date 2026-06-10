/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 13:45:06 by rovehman          #+#    #+#             */
/*   Updated: 2026/06/02 17:57:03 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	size_dst;
	size_t	size_src;
	size_t	start_dst;
	size_t	j;

	size_dst = 0;
	size_src = 0;
	j = 0;
	while (dst[size_dst] && size_dst < size)
		size_dst++;
	while (src[size_src])
		size_src++;
	if (size_dst == size)
		return (size + size_src);
	start_dst = size_dst;
	while (src[j] && size_dst < (size - 1))
	{
		dst[size_dst] = src[j];
		j++;
		size_dst++;
	}
	dst[size_dst] = '\0';
	return (start_dst + size_src);
}
