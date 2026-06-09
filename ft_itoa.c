/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 15:28:16 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/11 16:07:05 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*int_to_char(int len, long nb)
{
	char	*result;

	result = malloc(len + 1);
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (nb < 0)
	{
		nb = -nb;
		result[0] = '-';
	}
	else if (nb == 0)
		result[0] = '0';
	while (nb > 0)
	{
		result[--len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		len;
	long	nb;

	nb = (long)n;
	len = 1;
	if (nb < 0)
	{
		nb = -nb;
		len++;
	}
	while (nb >= 10)
	{
		nb = nb / 10;
		len++;
	}
	result = int_to_char(len, (long)n);
	return (result);
}

/*int	main(void)
{
	char	*result;
	int		n;
	n = 8888;
	result = ft_itoa(n);
	printf("%s\n", result);
}*/
