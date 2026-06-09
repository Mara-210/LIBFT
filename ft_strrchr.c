/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:22:27 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/23 12:54:18 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char) c)
			return ((char *) &s[i]);
		i--;
	}
	return (NULL);
}

/*int	main(int argc, char **argv)
{
	if (argc != 3)
		return(1);
	char *res = NULL;
	char *res2 = NULL;
	res = ft_strrchr(argv[1], (argv[2][0]));
	res2 = strrchr(argv[1], (argv[2][0]));
	printf(" %s\n %s", res, res2);
	return (0);
}*/
