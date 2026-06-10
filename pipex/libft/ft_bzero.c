/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 18:06:29 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 18:08:22 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*str;

	i = 0;
	str = (char *)s;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}
/*
int main() {
    char buffer[10];
    
    // Fill buffer with 'A's
    memset(buffer, 'A', sizeof(buffer));
    printf("Buffer after memset: %s\n", buffer);
    
    // Zero out the buffer using bzero
    ft_bzero(buffer, 1);
    printf("Buffer after bzero: %s\n", buffer);
    
    return 0;
}
*/
