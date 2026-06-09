/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 13:29:38 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/22 16:41:32 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if ((unsigned char) s1[i] != (unsigned char) s2[i])
		{
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		}
		i++;
	}
	return (0);
}

/*int	main(int argc, char **argv)
{
	if (argc != 4)
		return(1);
	int res = 0;
	int resi = 0;
	res = ft_strncmp(argv[1], argv[2], atoi(argv[3]));
	resi = strncmp(argv[1], argv[2], atoi(argv[3]));
	printf("mi numero %d\n otro numero: %d", res, resi);
	return (0);
}*/
