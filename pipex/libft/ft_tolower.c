/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <lwin@student.42.fr>                  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024-05-22 11:20:19 by lwin              #+#    #+#             */
/*   Updated: 2024-05-22 11:20:19 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		c += 32;
	return (c);
}
/*
int     main() {
   char str[] = "HeUIEFElo, world!";
   int i = 0;


   while (str[i]) {
      putchar(ft_tolower(str[i]));
      i++;
   }
   return 0;
}
*/
