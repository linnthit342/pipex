/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <lwin@student.42.fr>                  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024-05-22 10:01:55 by lwin              #+#    #+#             */
/*   Updated: 2024-05-22 10:01:55 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
	{
		return (1);
	}
	return (0);
}
/*
int main()
{
    char c;

    printf("Enter a character: ");
    scanf("%c",&c);

    if (isascii(c) == 0)
         printf("%c is not a ascii.",c);
    else
         printf("%c is a ascii.",c);
    return 0;
}
*/