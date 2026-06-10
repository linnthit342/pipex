/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <lwin@student.42.fr>                  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024-05-22 08:21:29 by lwin              #+#    #+#             */
/*   Updated: 2024/06/08 14:05:11 by linnthit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int a)
{
	if ((a >= 65 && a <= 90) || (a >= 97 && a <= 122))
		return (1);
	else
		return (0);
}
/*
int main()
{
    char c;

    printf("Enter a character: ");
    scanf("%c",&c);

    if (ft_isalpha(c) == 0)
         printf("%c is not a alpha.",c);
    else
         printf("%c is a alpha.",c);
    return 0;
}
*/
