/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:24:36 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/05 11:48:14 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

/*int	main(void)
{
	t_list	*list;
	t_list	*olist;
	t_list	*last;

	list = ft_lstnew("rima con butano");
	olist = ft_lstnew("ano");
	ft_lstadd_front(&list, olist);
	last = ft_lstlast(list);
	printf("%s\n", (char *) last->content);
	return (0);
}*/
