/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 09:42:22 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/07 11:50:14 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;

	p = (const unsigned char *)s;
	while (n > 0)
	{
		n--;
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	*s;
	char	*found;

	s = "Hola caraculo";
	found = (char *)ft_memchr(s, 'c', 13);
	if (found)
		printf("Found: %s\n", found);
	else
		printf("Not found\n");
	return (0);
}*/
