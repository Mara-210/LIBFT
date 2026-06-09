/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 17:42:40 by mramos-r          #+#    #+#             */
/*   Updated: 2026/04/30 12:50:21 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/*void	addone(unsigned int a, char *b)
{
	(void)a;
	*b = *b + 1;
}

int	main(void)
{
	char	mistring[5] = {'a', 'b', 'c', 'd', 0};
	ft_striteri(mistring, addone);
	printf("%s\n", mistring);
}*/
