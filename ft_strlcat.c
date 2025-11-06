/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 11:01:01 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 11:08:22 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t    d_len;
    size_t    s_len;

    d_len = ft_strlen(dst);
    s_len = ft_strlen(src);
    if (size == 0)
        return (s_len);
    if (d_len >= size)
        return (size +s_len);
    if (size > d_len + s_len + 1)
    {
        ft_memcpy(dst + d_len, src, size - d_len);
        return(d_len + s_len);
    }
    else 
    {
        while (size---d_len - 1)
        {
            *(dst+++d_len) = *src++;
        }
        return (d_len + s_len);
    }
}

/*#include <string.h>
#include <stdio.h>

int main() {
    char dest[10] = "Hello ";
    char src[] = "World!";
    size_t result;

    result = ft_strlcat(dest, src, 10);
    printf("%s", dest);
    printf("%ld", result);

    if (strcmp(dest, "Hello Wor") != 0) return 1; // Tronqué
    if (result != 12) return 1; // len("Hello ") + len("World!")

    return 0;
}*/