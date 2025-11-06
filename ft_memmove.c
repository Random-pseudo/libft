/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:35:27 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/05 11:31:41 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void *ft_memmove(void *dest, const void *src, size_t n)
{
    unsigned char *dst;
    const unsigned char *sc;
    size_t i;
    
    i = 1;
    dst = (unsigned char *)dest;
    sc = (const unsigned char *)src;
    if (dst > sc)
    {
        while (i <= n)
        {
            dst[n-i] = sc[n-i];
            i++;        
        }
    }
    else
    {
        while (n > 0)
        {
            *(dst++) = *(sc++);
            n--;
        }
    }
    return (dest);
    
}

/*#include <string.h>
#include <stdio.h>
int main() {
    char src[] = "Hello World";
    char dest1[20];
    char dest2[20];

    memmove(dest1, src, strlen(src) + 1);
    ft_memmove(dest2, src, strlen(src) + 1);

    if (strcmp(dest1, dest2) != 0) return 1;
    if (strcmp(dest2, "Hello World") != 0) return 1;

    return 0;
}*/