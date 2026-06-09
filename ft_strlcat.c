/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 12:01:11 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/22 13:10:29 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dstlen;
	size_t	srclen;

	i = 0;
	dstlen = 0;
	srclen = 0;
	while (dstlen < size && dst[dstlen] != '\0')
	{
		dstlen++;
	}
	while (src[srclen] != '\0')
	{
		srclen++;
	}
	if (dstlen == size)
		return (size + srclen);
	while (src[i] != '\0' && dstlen + i < size - 1)
	{
		dst[dstlen + i] = src[i];
		i++;
	}
	dst[dstlen + i] = '\0';
	return (dstlen + srclen);
}

/*int	main(void)
{
	char	d[20] = "holi ";
	char	*s = "caracoli";
	size_t	n;
	size_t	result;

	n = sizeof(d);
	printf("Before: %s\n", d);
	result = ft_strlcat(d, s, n);
	printf("After : %s\n", d);
	printf("Return: %zu\n", result);
	return (0);
}*/
