/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:00:35 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 11:41:46 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
    int i;
    
    i = ft_strlen(s);
    if (c == '\0')
        return((char * )s + i );
    if (!s)
        return ((char *)s);
    while (i--)
        if (s[i] == c)
            return ((char *)s+i);
    return (NULL);
}
