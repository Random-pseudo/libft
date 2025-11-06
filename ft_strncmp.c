/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:09:40 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 11:45:40 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int ft_strncmp(const char *str1, const char *str2, size_t n)
{
        unsigned char    i;
        unsigned char * s1;
        unsigned char * s2;

        i = 0;
        s1 = (unsigned char *)str1;
        s2 = (unsigned char *)str2;
        if (n == 0)
        {
                return (0);
        }
        while (s1[i] && s1[i] == s2[i] && (i < n - 1))
                i++;
        return (s1[i] - s2[i]);
}
