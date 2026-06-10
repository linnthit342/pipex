/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 18:03:35 by lwin              #+#    #+#             */
/*   Updated: 2024/10/16 18:03:42 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	open_file(char *file, int check_flag)
{
	int	rnum;

	if (check_flag == 0)
		rnum = open(file, O_RDONLY, 0777);
	else
		rnum = open(file, O_WRONLY | O_CREAT | O_TRUNC, 0777);
	return (rnum);
}

void	memo_free(char **tab)
{
	size_t	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
