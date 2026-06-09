/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:47:55 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/08 13:36:50 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			return ((char *) &s[i]);
		i++;
	}
	if (c == '\0')
		return ((char *) &s[i]);
	return (NULL);
}

/*int	main(int argc, char **argv)
{
	if (argc != 3)
		return(1);
	char *res = NULL;
	char *res2 = NULL;
	res = ft_strchr(argv[1], (argv[2][0]));
	res2 = strchr(argv[1], (argv[2][0]));
	printf(" %s\n %s", res, res2);
	return (0);
}*/
