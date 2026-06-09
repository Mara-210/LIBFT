/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 17:06:45 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/23 17:06:57 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *) big);
	i = 0;
	while (big[i] && i < len)
	{
		j = 0;
		while (big[i + j] && little[j] && big[i + j] == little[j]
			&& (i + j) < len)
		{
			j++;
		}
		if (little[j] == '\0')
			return ((char *) &big[i]);
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	const char	*big = "culito de rana";
	const char	*little = "culito";
	size_t		len = 14;

	char	*result = ft_strnstr(big, little , len);
	if (result)
		printf("Cadena encontrada: %s\n", result);
	else
		printf("Cadena no encontrada\n");
	return (0);
}*/
