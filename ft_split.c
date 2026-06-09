/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 12:14:05 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/30 12:41:01 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**wordcount(char const *s, char c)
{
	int		i;
	int		w;
	char	**str;

	i = 0;
	w = 0;
	while (s[i])
	{
		if ((s[i] != c) && ((i == 0) || (s[i - 1] == c)))
			w++;
		i++;
	}
	str = malloc(sizeof(char *) * (w + 1));
	if (!str)
		return (NULL);
	return (str);
}

static char	**freemalloc(char **str, int i)
{
	if (!str[i])
	{
		while (i >= 0)
		{
			free (str[i]);
			i--;
		}
		free (str);
	}
	return (0);
}

static int	wordlen(char const *s, char c, int start)
{
	int	i;

	i = start;
	while (s[i] && s[i] != c)
	{
		i++;
	}
	return (i - start);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		nw;
	int		i;
	int		start;
	int		len;

	if (!s)
		return (NULL);
	result = wordcount(s, c);
	nw = -1;
	i = -1;
	while (s[++i])
	{
		if ((s[i] != c) && ((i == 0) || (s[i - 1] == c)))
		{
			start = i;
			len = wordlen(s, c, i);
			result[++nw] = ft_substr(s, start, len);
			if (!result[nw])
				freemalloc(result, nw);
		}
	}
	result[nw + 1] = 0;
	return (result);
}

/*int	main(int argc, char **argv)
{
	int	i = 0;
	char	**result;

	if (argc == 3)
	{
		result = ft_split(argv[1], argv[2][0]);
		while (result[i] != NULL)
		{
			printf("%s\n", result[i]);
			i++;
		}
	}
	return (0);
}*/
