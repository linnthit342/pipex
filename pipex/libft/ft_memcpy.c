/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:11:00 by lwin              #+#    #+#             */
/*   Updated: 2024/06/08 14:14:17 by linnthit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_str;
	unsigned char		*src_str;
	size_t				i;

	i = 0;
	if (!dest && !src)
		return (0);
	dest_str = (unsigned char *)dest;
	src_str = (unsigned char *)src;
	while (i < n)
	{
		dest_str[i] = src_str[i];
		i++;
	}
	return (dest);
}
/*
int main () {
   const unsigned char src[20] = "";
   unsigned char dest[50] = "hafeefef";
   ft_memcpy(dest, src, 11);
   printf("After memcpy dest = %s\n", dest);
   
   return(0);
}
*/
