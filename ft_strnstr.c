/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:13:46 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 12:57:51 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char *ft_strnstr(const char *big, const char *little, size_t len)
{
    int i;
    int j;
    if (!little || *little == '\0')
        return ((char *)big);
    if (len == 0)
        return (NULL);
    while (*big  && --len)
    {
        if (*big == *little)
        {
            i = 1;
            j = 0;
            while (big[i] == little[i] && little[i] && len--)
                i++;
            if (little[i] == '\0')
                return ((char *)big);
        }
        big++;
    }
    return (NULL);

}

/*#include <string.h>
#include <stdio.h>

int main() {
    char haystack[] = "Hello World";
    char needle[] = "";
    char *result;

    result = ft_strnstr(haystack, needle, strlen(haystack));
    printf("%s", result);

    if (result != haystack) return 1; // Needle vide = début de haystack

    return 0;
}
*/