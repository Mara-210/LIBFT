/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 11:21:08 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/06 12:17:16 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*node;

	node = lst;
	while (node != NULL)
	{
		f(node->content);
		node = node->next;
	}
}

/*void	capitalizer(void *content)
{
	char	*banana;

	banana = content;
	*banana = *banana - 32;
}

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("hola"));
	t_list	*b = ft_lstnew(ft_strdup("cara"));
	t_list	*c = ft_lstnew(ft_strdup("kk"));

	a->next = b;
	b->next = c;
	ft_lstiter(a, apple);
	while (a)
	{
		printf("%s\n", (char *)a->content);
		a = a->next;
	}
	return (0);
}*/
