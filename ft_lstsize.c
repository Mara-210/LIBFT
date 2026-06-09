/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 15:50:03 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/04 17:20:59 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	size;

	size = 0;
	if (!lst)
		return (0);
	while (lst)
	{
		size++;
		lst = lst->next;
	}
	return (size);
}

/*int	main(void)
{
	t_list	*list;
	t_list	*olist;
	int	size;
	olist = ft_lstnew("ano ano");
	list = ft_lstnew("ano es culo en castellano");
	size = ft_lstsize(list);
	printf("%d\n", size);
	return (0);
}*/