/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:20:18 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 21:00:28 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    char *res;
    int i;
    
    if (!s1)
        return (res = (char *)s1);
    else if (!s2)
        return (res = (char *)s2);
    res = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
    if (!res)
        return (NULL);
    i = 0;
    while (*s1)
        res[i++] = *s1++;
    while (*s2)
        res[i++] = *s2++;
    res[i] = '\0';
    return (res);
}
/*#include <stdio.h>
int main()
{
    char *t1 = "t1";
    char *t2 = "t2";
    printf ("%s", ft_strjoin(t1, t2));
}*/