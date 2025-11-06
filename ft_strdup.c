/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:31:20 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 17:50:51 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char *ft_strdup(const char *s)
{
        int             i;
        char    *dest;

        dest = malloc((ft_strlen(s) + 1) * sizeof(char));
        i = 0;
        while (s[i])
        {
                dest[i] = s[i];
                i++;
        }
        dest[i] = '\0';
        return (dest);
}
