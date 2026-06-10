/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:58:04 by lwin              #+#    #+#             */
/*   Updated: 2024/06/10 17:37:40 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimstr;
	int		sp;
	int		len;
	int		ep;

	if (!s1 || !set)
		return (NULL);
	sp = 0;
	ep = ft_strlen(s1) - 1;
	while (ft_strchr(set, s1[sp]))
		sp++;
	if (sp > ep)
		return (ft_strdup(s1 + ep + 1));
	while (ft_strchr(set, s1[ep]))
		ep--;
	len = ep - sp + 1;
	trimstr = (char *)malloc((len + 1) * sizeof(char));
	if (!trimstr)
		return (NULL);
	ft_strlcpy(trimstr, s1 + sp, len + 1);
	return (trimstr);
}
/*
int	main()
{
	char	*s1 = "eefeHelloef";
	char	*set = "ef";
	char	*t = ft_strtrim(s1, set);
	printf("Msg: %s",t);
	return 0;
*/
