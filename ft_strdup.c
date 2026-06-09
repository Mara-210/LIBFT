/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 13:21:21 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/24 14:40:35 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	len;
	char	*copy;

	len = ft_strlen(s1);
	copy = malloc(len + 1);
	if (!copy)
		return (NULL);
	ft_strlcpy(copy, s1, len + 1);
	return (copy);
}

/*int	main(void)
{
	const char	*original = "Hola, mundo!";
	char		*duplicated;

	duplicated = ft_strdup(original);
	if (duplicated == NULL)
	{
		printf("Error al duplicar la cadena\n");
		return (1);
	}
	printf("Cadena original: %s\n", original);
	printf("Cadena duplicada: %s\n", duplicated);
	free(duplicated);
	return (0);
}*/
