/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:11:47 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 14:22:30 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

t_list *ft_lstnew(void *content)
{
        t_list *new;

        new = (t_list *)malloc(sizeof(t_list));
        if (!new)
                return (NULL);
        new -> content = content;
        new -> next = NULL;
        return (new);
}
