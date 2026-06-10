/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:56:22 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 18:58:39 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//return pointer to first occurence of c in str with
//how many no of bytes(n) we want to search in str

void	*ft_memchr(const void *str, int c, size_t n)
{
	unsigned char		*s;
	unsigned char		chr;
	size_t				i;

	i = 0;
	s = (unsigned char *)str;
	chr = (unsigned char)c;
	while (i < n)
	{
		if (s[i] == chr)
			return (s + i);
		i++;
	}
	return (0);
}
/*
int main () {
   const char str[] = "https://www.tutorialspoint.com";
   const char ch = 's';
   char *ret;

   ret = ft_memchr(str, ch, 20);

   printf("String after |%c| is - |%s|\n", ch, ret);

   return(0);
}
*/
