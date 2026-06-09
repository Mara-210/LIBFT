/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:59:50 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/21 11:07:41 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int str)
{
	if (!((str >= '0') && (str <= '9')))
	{
		return (0);
	}
	return (1);
}

/*int	main(void)
{
	int str1 = '2';
	int str2 = 'a';
	int str3 = '4';
	printf("result: %i\n", ft_isdigit(str1));
	printf("result: %i\n", ft_isdigit(str2));
	printf("result: %i\n", ft_isdigit(str3));
	return (0);
}*/
