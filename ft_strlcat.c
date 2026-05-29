/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 13:45:06 by rovehman          #+#    #+#             */
/*   Updated: 2026/05/27 15:33:46 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	size_dst;
	size_t	size_src;
	size_t	i;

	size_src = 0;
	while (src[size_src])
		size_src++;
	size_dst = 0;
	while (dst[size_dst] && size_dst < dstsize)
		size_dst++;
	if (size_dst == dstsize)
		return (dstsize + size_src);
	i = 0;
	while (src[i] && (size_dst < (dstsize - 1)))
	{
		dst[size_dst] = src[i];
		i++;
		size_dst++;
	}
	dst[size_dst] = '\0';
	return ((dstsize - i) + size_src);
}
