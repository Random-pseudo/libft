t_list *ft_lstlast(t_list *lst)
{
	t_list *res;

	res = lst;
	if (!res)
		return(NULL);
	while(res ->next != NULL)
		res = res->next;
	return(res);
}
