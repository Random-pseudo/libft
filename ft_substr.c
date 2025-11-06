/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:32:54 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/05 14:51:02 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t i;
    char *res;

    i = 0;
    
    if (start > ft_strlen(s) || !s)   
        return (NULL);
    res = malloc(3);
    while (i < len && s[start + i])
    {
        res[i] = s[start + i];
        i++;
    }
    return(res);
}
/*#include <stdio.h>
int main()
{
    char *t = "abcdefghijklmnopqrstuvwxyz";
    printf("%s", ft_substr(t, 24, 10));
}*/
