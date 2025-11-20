/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/11 14:18:31 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/23 13:40:35 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_length_calculator(char const *s1, char const *s2)
{
	size_t	s1_length;
	size_t	s2_length;
	size_t	total_l;

	s1_length = ft_strlen(s1);
	s2_length = ft_strlen(s2);
	total_l = s1_length + s2_length;
	return (total_l);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new_str;
	size_t	i;
	size_t	j;
	size_t	total_l;

	if (!s1 || !s2)
		return (NULL);
	total_l = ft_length_calculator(s1, s2);
	new_str = (char *)malloc(sizeof(char) * (total_l + 1));
	if (!new_str)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		new_str[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		new_str[i + j] = s2[j];
		j++;
	}
	new_str[total_l] = '\0';
	return (new_str);
}
