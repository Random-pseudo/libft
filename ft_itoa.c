/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 09:54:41 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 20:39:47 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int intlen(int n)
{
    int i;

    i = 1;
    while(n > 9)
    {
        n = n/10;
        i++;
    }
    return(i);
}
static void mem_putnbr(int n, char *out, int *i)
{
    if (n > 9)
    {
        mem_putnbr(n / 10, out, i);
        mem_putnbr(n % 10, out, i);
    }
    else
    {
        out[*i] = n + '0';
        i++;
    }
}

char *ft_itoa(int n)
{
    char *res;
    int i;
    int nb;

    nb = n;
    res = malloc((intlen(n)+ 1) * sizeof (char));
    if (!res)
        return (NULL);
    i = 0;
    if (nb < 0)
    {
        nb *= -1;
        i++;
    }
    mem_putnbr(nb, res, &i);
    res[i] = '\0';
    return (res);
}