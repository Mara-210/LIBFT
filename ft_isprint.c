/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 16:04:08 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/21 10:41:43 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int str)
{
	if (!(str >= 32 && str <= 126))
	{
		return (0);
	}
	return (1);
}

/*int	main(void)
{
	printf("%d\n", ft_isprint('Q'));
	printf("%d\n", ft_isprint('4'));
	printf("%d\n", ft_isprint(1));
	printf("%d\n", ft_isprint('q'));
	printf("%d\n", ft_isprint('2'));
	return (0);
}*/
