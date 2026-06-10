/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:13:15 by lwin              #+#    #+#             */
/*   Updated: 2024/06/10 17:53:43 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_str;
	unsigned char		*src_str;
	size_t				i;

	i = 0;
	dest_str = (unsigned char *)dest;
	src_str = (unsigned char *)src;
	if (!dest && !src)
		return (NULL);
	if (dest_str > src_str)
	{
		while (n-- > 0)
			dest_str[n] = src_str[n];
	}
	else
	{
		while (i < n)
		{
			dest_str[i] = src_str[i];
			i++;
		}
	}
	return (dest);
}
/*
int main () {
   unsigned char dest[] = "abcde";
   const unsigned char src[]  = "";

   printf("Before memmove dest = %s, src = %s\n", dest, src);
   ft_memmove(dest + 2, dest, 3);
   printf("After memmove dest = %s, src = %s\n", dest, src);

   return(0);
}


//ft_memove also copies from source to dest like ft_memcpy but 
//in a way of non-destructive manner!
//That means both can overlap but function does not overwrite 
//string when making copy.
//So if overlapping, have to copy from end to start!
*/
