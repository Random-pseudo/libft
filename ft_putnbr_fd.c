/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpoisson <lpoisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:20:31 by lpoisson          #+#    #+#             */
/*   Updated: 2025/11/04 18:04:25 by lpoisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putnbr_fd(int n, int fd)
{
        char    c;
        int             negatif;

        negatif = 1;
        if (n < 0)
        {
                negatif = -1;
                write(fd, "-", 1);
        }
        if (n <= -10 || n >= 10)
        {
                ft_putnbr_fd(negatif * (n / 10), fd);
        }
        c = '0' + (negatif * (n % 10));
        write(fd, &c, 1);
}

