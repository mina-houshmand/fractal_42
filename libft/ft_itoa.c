/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/12 15:10:07 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/19 13:12:35 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	num_length(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static	char	*ft_iflength_pos(int length, char *string, unsigned int num)
{
	while (length--)
	{
		string[length] = (num % 10) + '0';
		num = num / 10;
	}
	return (string);
}

static char	*string_allocation(size_t n)
{
	char	*string;

	string = (char *)malloc(sizeof(char) * (n + 1));
	if (!string)
		return (NULL);
	return (string);
}

char	*ft_itoa(int n)
{
	int				sign;
	unsigned int	num;
	char			*string;

	sign = 1;
	if (n < 0)
	{
		sign = -1;
		num = (unsigned int)(-n);
	}
	else
		num = (unsigned int)n;
	string = string_allocation(num_length(n));
	if (!string)
		return (NULL);
	string[(num_length(n))] = '\0';
	ft_iflength_pos((num_length(n)), string, num);
	if (sign == -1)
		string[0] = '-';
	return (string);
}
