/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <lwin@student.42.fr>                  #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024-06-04 09:26:14 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 18:02:01 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	unsigned char		*s;
	unsigned char		ch;
	size_t				i;

	i = 0;
	ch = (unsigned char)c;
	s = (unsigned char *)str;
	while (i < n)
	{
		s[i] = ch;
		i++;
	}
	return (str);
}
