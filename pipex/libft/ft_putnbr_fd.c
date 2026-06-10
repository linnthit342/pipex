/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <lwin@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/08 11:59:23 by lwin              #+#    #+#             */
/*   Updated: 2024/06/08 11:59:28 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		ft_putchar_fd('-', fd);
		ft_putchar_fd('2', fd);
		n = 147483648;
	}
	else if (n < 0)
	{
		n *= -1;
		ft_putchar_fd('-', fd);
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);
	ft_putchar_fd((n % 10) + '0', fd);
}
/*
int main()
{

    int fd = STDOUT_FILENO;

    int num1 = 12345;
    int num2 = -6789;
    int num3 = 0;
    int num4 = -2147483648;

    ft_putnbr_fd(num1, fd);
    ft_putchar_fd('\n', fd);
    ft_putnbr_fd(num2, fd);
    ft_putchar_fd('\n', fd);
    ft_putnbr_fd(num3, fd);
    ft_putchar_fd('\n', fd);
    ft_putnbr_fd(num4, fd);
    ft_putchar_fd('\n', fd);

    return 0;
}
*/
