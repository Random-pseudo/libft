/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 15:51:54 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/05 12:12:42 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t i;

    i = 0;
    if (size == 0)
        return (ft_strlen(src));
    while ((i + 1 <= size -1) && src[i])
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return (ft_strlen(src) );
        
}

#include <string.h>
#include <stdio.h>

/*int main() {
    char src[] = "Hello World";
    char dest[6]; // Taille insuffisante
    size_t result;

    result = ft_strlcpy(dest, src, 6);
    printf("%s\n", dest);
    printf("%ld", strlen(src));

    if (strcmp(dest, "Hello") != 0) return 1;
    if (result != strlen(src)) return 1; // Doit retourner la longueur de src

    return 0;
}*/