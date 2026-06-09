/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 12:53:20 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/05 17:40:25 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst)
		return ;
	del(lst->content);
	free(lst);
}

/*void	free_content(void *content)
{
	free (content);
}

int	main(void)
{
	t_list	*node1 = malloc(sizeof(t_list));
	t_list	*node2 = malloc(sizeof(t_list));
	node1->content = ft_strdup("hola chocho loco");
	node2->content = ft_strdup("tonto el que lo lea");
	node1->next = node2;
	node1->next = NULL;
	ft_lstdelone(node1, free_content);
	printf("%s\n", (char *)node2->content);
}*/
