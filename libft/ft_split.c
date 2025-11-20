/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/11 18:09:00 by mhoushma          #+#    #+#             */
/*   Updated: 2024/04/19 17:21:31 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "../include/fractol.h"

static size_t	words_num(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else if (s[i] == c)
			i++;
	}
	return (count);
}

static void	free_array(char **array)
{
	size_t	i;

	i = 0;
	while (array[i])
	{
		free(array[i++]);
	}
	free(array);
}

static char	**arr_val(char const *s, size_t start, size_t len, char **arr)
{
	char	*substring;
	size_t	i;

	i = 0;
	while (arr[i])
		i++;
	substring = ft_substr(s, start, len);
	if (!substring)
	{
		free_array(arr);
		return (NULL);
	}
	arr[i] = substring;
	return (arr);
}

static char	**ft_get_word_len(char const *s, char c, size_t w, char **str)
{
	size_t	i;
	size_t	start;
	size_t	length;

	i = 0;
	start = 0;
	length = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			length = i - start;
			str = arr_val(s, start, length, str);
			if (!c)
				return (NULL);
		}
		else
			i++;
	}
	str[w] = NULL;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	size_t	i;
	char	**splited;

	if (!s || !*s)
		ft_exit("there is nothing in input file");
	words = words_num(s, c);
	splited = (char **)malloc(sizeof(char *) * (words + 1));
	if (!splited)
		return (NULL);
	i = 0;
	while (i <= words)
	{
		splited[i] = NULL;
		i++;
	}
	splited = ft_get_word_len(s, c, words, splited);
	return (splited);
}
