/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 18:19:45 by lwin              #+#    #+#             */
/*   Updated: 2024/10/16 16:52:13 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	exec(char *c_cmd, t_ppx *info)
{
	info->cmd = ft_split(c_cmd, ' ');
	info->cmdpath = get_path(info->cmd[0], info);
	if (info->cmdpath == NULL)
		return (0);
	if (execve(info->cmdpath, info->cmd, info->env) == -1)
	{
		ft_putstr_fd("Command not found\n", 2);
		memo_free(info->cmd);
		return (0);
	}
	return (1);
}

char	*get_envp(char *name, char **env)
{
	int		i;
	int		j;
	char	*sub;

	i = 0;
	while (env[i])
	{
		j = 0;
		while (env[i][j] && env[i][j] != '=')
			j++;
		sub = ft_substr(env[i], 0, j);
		if (ft_strncmp(sub, name, ft_strlen(name)) == 0)
		{
			free(sub);
			return (env[i] + j + 1);
		}
		free(sub);
		i++;
	}
	return (NULL);
}

char	*path_helper(char **s_cmd, t_ppx *info)
{
	char	*path_part;
	char	*ret;
	int		i;

	i = -1;
	while (info->path[++i])
	{
		path_part = ft_strjoin(info->path[i], "/");
		ret = ft_strjoin(path_part, s_cmd[0]);
		free(path_part);
		if (access(ret, F_OK | X_OK) == 0)
		{
			memo_free(s_cmd);
			return (ret);
		}
		free(ret);
	}
	return (NULL);
}

char	*get_path(char *cmd, t_ppx *info)
{
	char	**s_cmd;
	char	*path_env;
	char	*res;

	s_cmd = ft_split(cmd, ' ');
	path_env = get_envp("PATH", info->env);
	if (!path_env)
	{
		memo_free(s_cmd);
		return (info->cmd[0]);
	}
	info->path = ft_split(path_env, ':');
	res = path_helper(s_cmd, info);
	if (res != NULL)
		return (res);
	memo_free(info->path);
	memo_free(s_cmd);
	return (info->cmd[0]);
}
