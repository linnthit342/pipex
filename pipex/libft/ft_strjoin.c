/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:28:37 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 19:36:29 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*comstr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	comstr = (char *)malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (comstr == NULL)
		return (NULL);
	while (s1[i] != '\0')
	{
		comstr[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		comstr[i] = s2[j];
		i++;
		j++;
	}
	comstr[i] = '\0';
	return (comstr);
}
/*
int	main()
{
	char	*s1 = "Hello";
	char	*s2 = "World";
	char	*com = ft_strjoin(s1, s2);
	printf("combined string: %s", com);
}
*/
