/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:30:02 by lwin              #+#    #+#             */
/*   Updated: 2024/06/10 18:46:12 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char		*ptr;
	size_t		i;
	size_t		len_s;
	size_t		og_len;

	if (!s)
		return (0);
	len_s = ft_strlen(s);
	og_len = len;
	if (start > len_s)
		return (ft_strdup(""));
	else if (start + len > len_s)
		og_len = len_s - start;
	ptr = (char *)malloc((og_len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	i = -1;
	while (++i < len && s[start + i] != '\0')
		ptr[i] = s[start + i];
	ptr[i] = '\0';
	return (ptr);
}
