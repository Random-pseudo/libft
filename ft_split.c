/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 09:11:04 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 20:57:18 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"
#include <stdlib.h>

static int     count_word(char *str, char c)
{
    int     count;
    int     i;

    count = 0;
    i = 0;
    while (str[i])
    {
            while (str[i] && str[i] == c) 
                    i++;
            while (str[i] && str[i] != c) 
                    i++;
            count++;
    }
    return (count);
}
static int     wlen(char *str, char c)
{
    int     i;

    i = 0;
    while (str[i] && str[i] != c)
    {
            i++;
    }
    return (i);
}
static char    *ft_strndup(char *src, int w_len)
{
        int             i;
        char    *dest;

        dest = malloc((w_len + 1) * sizeof(char));
        i = 0;
        while (src[i] && i < w_len)
        {
                dest[i] = src[i];
                i++;
        }
        dest[i] = '\0';
        return (dest);
}

char    **ft_split(const char *str, char c)
{
    char    **out;
    int             w_number;
    int             w_len;
    int             j;

    j = 0;
    if (!str)
        return (NULL);
    w_number = count_word((char *)str, c);
    out = malloc((w_number + 1) * sizeof(char *));
    if (!(out))
    {
        free(out);
        return (NULL);
    }         
    while (j < w_number)
    {
            while (*str && *str == c)
                    str++;
            w_len = wlen((char *)str, c);
            if (*str != '\0')
                    out[j] = ft_strndup((char *)str, w_len);
            str += w_len;
            j++;
    }
    out[j] = NULL;
    return (out);
}
/*int main(void)
{
    int i = 0;
    char **res;
    char str[] = "ttgy''.'  fewhb;;;.,; gwhb,,.,,--w";
    char charset = ' ';
    res = ft_split(str, charset);
    if (res[0] == NULL)
            printf("%i\n", 1);
    while (res[i])
    {
            printf("%s\n", res[i]);
            i++;
    }
}*/