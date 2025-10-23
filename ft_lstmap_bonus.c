/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azghibat <azghibat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/01 01:20:04 by azghibat          #+#    #+#             */
/*   Updated: 2024/11/05 18:22:33 by azghibat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*node;
	t_list	*list;
	void	*newcontent;

	if (!lst || !f || !del)
		return (NULL);
	list = NULL;
	while (lst)
	{
		newcontent = f(lst->content);
		node = ft_lstnew(newcontent);
		if (!node)
		{
			del(newcontent);
			ft_lstclear(&list, del);
			return (NULL);
		}
		if (!list)
			list = node;
		else
			ft_lstlast(list)->next = node;
		lst = lst->next;
	}
	return (list);
}

// void del(void *content)
// {
// 	free(content);	
// }

// void	*f(void *s)
// {
// 	return (s);
// }

// #include <stdio.h>

// int main()
// {
// 	int a = 5, b = 10, c = 2, d = 18;

// 	t_list *node1 = ft_lstnew(&a);
// 	t_list *node2 = ft_lstnew(&b);
// 	t_list *node3 = ft_lstnew(&c);
// 	t_list *node4 = ft_lstnew(&d);

// 	t_list *head = node1;

// 	ft_lstadd_back(&head,node2);
// 	ft_lstadd_back(&head,node3);
// 	ft_lstadd_back(&head,node4);

// 	node4->next = NULL;

// 	head = ft_lstmap(head, f, del);

// 	while (head)
// 	{	
// 		printf("%d -> ", *(int *)head->content);
// 		head = head->next;
// 	}
// }