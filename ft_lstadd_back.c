/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mramos-r <mramos-r@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 11:49:28 by mramos-r          #+#    #+#             */
/*   Updated: 2026/05/11 16:50:28 by mramos-r         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	temp = ft_lstlast(*lst);
	temp->next = new;
}

/*int	main(void)
{
	t_list	*lst;
	t_list	*new;

	lst = ft_lstnew("penúltimo, ");
	new = ft_lstnew("este es el último");
	ft_lstadd_back(&lst, new);
	while (lst)
	{
		printf("%s", (char *)lst->content);
		lst = lst->next;
	}
	return (0);
}*/
