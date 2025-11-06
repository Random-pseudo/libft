/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:41:41 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 18:26:48 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static int is_in(char c, char const *set)
{
    while (*set)
    {
        if (c == *set)
            return (1);
        set++;
    }
    return (0);
}

char *ft_strtrim(char const *s1, char const *set)
{
    int i;
    int j;
    char *res;
    
    
    while (is_in(*s1++, set))
        s1++;
    i = strlen(s1) - 1;
    while (is_in(s1[i], set))
        i--;
    res = malloc(i + 1);
    j=0;
    while (j <= i)
    {
        res[j] = s1[j];
        j++;
    }
    res[j] = '\0';
    return (res);
}

/*int main()
{
    char *t = "abcdefghijklmnopqrstuvwxyz";
    char *s = "abcdghixyz";
    printf("%s", ft_strtrim(t, s));
}*/
