/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 12:53:58 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/06 13:25:39 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_atoi(const char *nptr)
{
    int i;
    int res;
    int sign;
    
    i = 0;
    res = 0;
    sign = 1;
    while (nptr[i] && (nptr[i]>= 9 && nptr[i]<= 13) && nptr[i] == 32)
        i++;
    if(nptr[i] == '-' ||nptr[i] == '+')
    {
        if(nptr[i] == '-')
            sign = -1;
        i++;
    }
    while (nptr[i] >= '0' && nptr[i] <= '9')
    {
        res = res * 10 + nptr[i] - '0';
        i++;
    }
    return (res * sign);
}
#include <stdlib.h>
#include <stdio.h>

int main() {
    char *str = "   \\t\\n  42";
    int result1 = atoi(str);
    int result2 = ft_atoi(str);
    
    printf ("%d", result1);
    printf ("%d", result2);


    if (result1 != result2) return 1;
    ///printf ("%d", result2);
    if (result2 != 42) return 1;

    return 0;
}