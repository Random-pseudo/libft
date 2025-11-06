/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 11:15:54 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 12:26:18 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
void *ft_memchr(const void *s, int c, size_t n)
{
    size_t i;
    unsigned char *str;

    i = 0;
    str = (unsigned char *)s;
    while (i < n)
    {
        if (((unsigned char *)str)[i] == (unsigned char)c)
        {
            i++;
            return (str + i - 1);
        }
        i++;
    }
    return (NULL);
}

/*#include <string.h>
#include <stdio.h>

int main() {
    unsigned char data[] = {0, 1, 2, 255, 254, 128, 127};
    void *result1, *result2;

    result1 = memchr(data, 255, 7);
    result2 = ft_memchr(data, 255, 7);

    printf("%s\n", (char *)result1);
    printf("%s", (char *)result2);

    if (result1 != result2) return 1;
    if (result2 != &data[3]) return 1;

    return 0;
}*/