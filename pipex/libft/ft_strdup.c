/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:17:14 by lwin              #+#    #+#             */
/*   Updated: 2024/06/10 17:42:43 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*cpystr;
	int		i;

	cpystr = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!cpystr)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		cpystr[i] = s[i];
		i++;
	}
	cpystr[i] = '\0';
	return (cpystr);
}
