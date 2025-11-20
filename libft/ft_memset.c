/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 12:30:23 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/03 14:18:06 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int value, size_t num)
{
	unsigned char	*string;

	string = (unsigned char *)str;
	while (num--)
	{
		*string++ = (unsigned char)value;
	}
	return (str);
}
