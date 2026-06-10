/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rovehman <rovehman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 15:27:21 by rovehman          #+#    #+#             */
/*   Updated: 2026/06/02 16:49:01 by rovehman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*ptr;
	unsigned char	*cast;
	size_t			i;

	if (nmemb != 0 && size > (size_t) - 1 / nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	cast = (unsigned char *)ptr;
	i = 0;
	while (i < (nmemb * size))
	{
		cast[i] = 0;
		i++;
	}
	return (ptr);
}
