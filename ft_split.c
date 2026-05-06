/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amrakouk <amrakouk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 19:19:09 by amrakouk          #+#    #+#             */
/*   Updated: 2026/02/06 01:46:25 by amrakouk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;

	if (!dst || !src)
		return (0);
	i = 0;
	if (dstsize == 0)
		return (ft_strlen(src));
	while (src[i] && i < dstsize - 1)
	{
		dst[i] = src[i];
		i++;
	}
	if (dstsize > 0)
		dst[i] = '\0';
	return (ft_strlen(src));
}

static int	safe_malloc(char **words, int pos, size_t buff)
{
	int	i;

	i = 0;
	words[pos] = malloc(buff);
	if (!words[pos])
	{
		while (i < pos)
		{
			free(words[i]);
			i++;
		}
		return (1);
	}
	return (0);
}

static size_t	count_words(char const *s, char del)
{
	size_t	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == del)
			s++;
		if (*s)
		{
			count++;
			while (*s && *s != del)
				s++;
		}
	}
	return (count);
}

static int	fill_words(char **words, char const *s, char del)
{
	size_t		len;
	int			i;
	const char	*start;

	i = 0;
	while (*s)
	{
		while (*s && *s == del)
			s++;
		start = s;
		len = 0;
		while (*s && *s != del)
		{
			len++;
			s++;
		}
		if (len > 0)
		{
			if (safe_malloc(words, i, len + 1))
				return (1);
			ft_strlcpy(words[i], start, len + 1);
			i++;
		}
	}
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	size_t	count;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	words = malloc(sizeof(char *) * (count + 1));
	if (!words)
		return (NULL);
	if (fill_words(words, s, c))
	{
		free(words);
		return (NULL);
	}
	words[count] = NULL;
	return (words);
}
