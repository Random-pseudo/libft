#include "libft.h"

void ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list *list;
	t_list *nxt;

	list = *lst;
	while(list)
	{
		nxt = list -> next;
		ft_lstdelone(list, del);
		list = nxt
	}
	*lst = NULL;
}
