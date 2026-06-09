/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:56:42 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/21 10:41:29 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int str)
{
	if (!((str >= 'A' && str <= 'Z')
			|| (str >= 'a' && str <= 'z')))
	{
		return (0);
	}
	return (1);
}

/*int	main(void)
{
	printf("%d\n", ft_isalpha('Q'));
	printf("%d\n", ft_isalpha('4'));
	printf("%d\n", ft_isalpha(1));
	printf("%d\n", ft_isalpha('q'));
	printf("%d\n", ft_isalpha('2'));
	return (0);
}*/
