/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 12:21:41 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/11 16:59:14 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*node;
	t_list	*newlist;
	t_list	*newnode;

	newlist = NULL;
	node = lst;
	if (!lst || !f || !del)
		return (NULL);
	while (node != NULL)
	{
		newnode = ft_lstnew(f(node->content));
		if (!newnode)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, newnode);
		node = node->next;
	}
	return (newlist);
}

/*void	*strrev(void *s)
{
	char	*str = s;
	char	*res = ft_calloc(ft_strlen(str), sizeof(char));
	int		i = ft_strlen(str);
	int		j = 0;

	while (--i >= 0)
	{
		res[j++] = str[i];
	}
	return (res);
}

void	del(void *s)
{
	free (s);
}

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("hola"));
	t_list	*b = ft_lstnew(ft_strdup("cara"));
	t_list	*c = ft_lstnew(ft_strdup("kk"));
	a->next = b;
	b->next = c;
	t_list	*newa = ft_lstmap(a, strrev, del);
	while (a)
	{
		printf("%s\n", (char *)a->content);
		a = a->next;
	}
	while (newa)
	{
		printf("%s\n", (char *)newa->content);
		newa = newa->next;
	}
	return (0);
}*/
