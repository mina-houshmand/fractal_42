/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 12:27:54 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/10 17:38:28 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	src_l;
	size_t	dest_l;
	size_t	src_copied;
	size_t	result;

	result = 0;
	src_l = 0;
	while (src[src_l])
		src_l++;
	dest_l = 0;
	while (dest[dest_l])
		dest_l++;
	if (dest_l < size)
		result = dest_l + src_l;
	else
		result = size + src_l;
	src_copied = 0;
	while (src[src_copied] && src_copied + dest_l + 1 < size)
	{
		dest[dest_l + src_copied] = src[src_copied];
		src_copied++;
	}
	dest[dest_l + src_copied] = '\0';
	return (result);
}
