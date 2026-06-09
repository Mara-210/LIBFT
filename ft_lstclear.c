/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 17:42:03 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/18 13:07:08 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*node;
	t_list	*temp;

	if (!lst || !*lst || !del)
		return ;
	node = *lst;
	while (node)
	{
		temp = node->next;
		del(node->content);
		free(node);
		node = temp;
	}
	*lst = NULL;
}

/*void	free_content(void *content
	free (content);
}

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("Hola"));
	t_list	*b = ft_lstnew(ft_strdup("Mundo"));
	t_list	*c = ft_lstnew(ft_strdup("42"));

	a->next = b;
	b->next = c;

	ft_lstclear(&a, free_content);
	if (a == NULL)
		printf("Lista liberada correctamente\n");
	return (0);
}*/
