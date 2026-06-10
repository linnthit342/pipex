/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:05:51 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 19:11:14 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//function to find needle in heystack with limited size

char	*ft_strnstr(const char *s1, const char *s2, size_t l)
{
	size_t	h;
	size_t	n;

	h = 0;
	if (*s2 == '\0')
		return ((char *)s1);
	while (s1[h] != '\0' && h < l)
	{
		n = 0;
		if (s1[h] == s2[n])
		{
			while (s2[n] != '\0' && s1[h + n] == s2[n] && (h + n) < l)
			{
				if (s2[n + 1] == '\0')
					return ((char *)s1 + h);
				n++;
			}
		}
		h++;
	}
	return (0);
}
/*
int main() {
    const char *haystack = "";
    const char *needle = "jfief";

    
    // Search for the needle in the haystack
    const char *result = ft_strnstr(haystack, needle, 10);
    printf("Found '%s'\n", result);
    return 0;
}
*/
