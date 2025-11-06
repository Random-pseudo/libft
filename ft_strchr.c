/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:30:44 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 11:25:07 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char *ft_strchr(const char *s, int c)
{
    unsigned char *str;
    
    str = (unsigned char *)s;
    if (!str)
        return((char *)++str);
    while (*str)
    {
        if (*str == c)
            return((char *)str);
        str++;
    }
    if (c == '\0')
        return((char *)str);
    return (NULL);
}
