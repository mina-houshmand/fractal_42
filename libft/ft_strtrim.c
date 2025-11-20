/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/11 14:48:03 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/12 17:50:17 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	search_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimed_str;
	size_t	start_point;
	size_t	end_point;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	start_point = 0;
	while (s1[start_point] && search_set(s1[start_point], set))
		start_point++;
	end_point = ft_strlen(s1);
	while (start_point < end_point && search_set(s1[end_point - 1], set))
		end_point--;
	trimed_str = (char *)malloc(sizeof(char) * (end_point - start_point + 1));
	if (!trimed_str)
		return (NULL);
	i = 0;
	while (start_point < end_point)
	{
		trimed_str[i] = s1[start_point];
		start_point++;
		i++;
	}
	trimed_str[i] = '\0';
	return (trimed_str);
}
/*
int main(void)
{
	char *s1 = "lorem ipsum dolor sit amet";
	char *set = "tel";
	("%s", ft_strtrim(s1, set));
	return (0);	
}*/
