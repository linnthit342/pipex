/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:40:55 by lwin              #+#    #+#             */
/*   Updated: 2024/06/08 16:02:15 by linnthit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//return pointer to the last occurence of chr in str

char	*ft_strrchr(const char *str, int chr)
{
	char	*last_char;
	char	ch;

	ch = (char)chr;
	last_char = (char *)str + ft_strlen(str);
	while (last_char > str && *last_char != ch)
		last_char--;
	if (*last_char == ch)
		return (last_char);
	return (0);
}
/*
int main () {
   const char str[] = "https://www.tutorialspoint.com";
   const char ch = '.';
   char *ret;

   ret = ft_strrchr(str, ch);

   printf("String after |%c| is - |%s|\n", ch, ret);
   
   return(0);
}
*/
