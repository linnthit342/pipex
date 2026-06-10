/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:31:39 by lwin              #+#    #+#             */
/*   Updated: 2024/06/08 15:28:53 by linnthit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	slen;
	size_t	total_len;

	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	total_len = dlen + slen;
	if (size <= dlen)
		return (slen + size);
	while (dlen < size - 1 && *src)
	{
		dst[dlen] = *src;
		dlen++;
		src++;
	}
	dst[dlen] = '\0';
	return (total_len);
}
/*
int main() {
    char dest[7] = "Hello";
    const char *src = "World!42";
    
    
    // Concatenate src to dest with a size constraint
    size_t total_length = ft_strlcat(dest, src, 7);
    
    // Print the result
    printf("Concatenated string: %s\n", dest);
    printf("Total length: %zu\n", total_length);
    
    return 0;
}
*/
