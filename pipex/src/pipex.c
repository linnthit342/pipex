/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 18:19:30 by lwin              #+#    #+#             */
/*   Updated: 2024/10/16 16:40:49 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	child(t_ppx *info)
{
	if (info->fd_in == -1)
		return ;
	dup2(info->fd_in, 0);
	dup2(info->p_fd[1], 1);
	close(info->p_fd[0]);
	if (exec(info->argv[2], info) == 0)
	{
		perror("exec error in child");
		exit(1);
	}
}

void	parent(t_ppx *info)
{
	dup2(info->fd_out, 1);
	dup2(info->p_fd[0], 0);
	close(info->p_fd[1]);
	if (exec(info->argv[3], info) == 0)
	{
		perror("exec error in parent");
		exit(1);
	}
}

void	px_setup(t_ppx *info, int argc, char **argv, char **envp)
{
	info->env = envp;
	info->argv = argv;
	info->argc = argc;
	info->fd_in = open_file(argv[1], 0);
	info->fd_out = open_file(argv[argc - 1], 1);
	if (info->fd_in == -1)
	{
		perror("Error opening file");
	}
	if (info->fd_out == -1)
	{
		perror("Error opening file");
	}
	if (pipe(info->p_fd) == -1)
	{
		perror("\033[31mError");
		return ;
	}
}

void	px_process(t_ppx *info)
{
	info->pid = fork();
	if (info->pid == -1)
	{
		perror("\033[31mError");
		return ;
	}
	else if (info->pid == 0)
		child(info);
	else
	{
		waitpid(info->pid, &info->status, 0);
		if (info->env == NULL
			|| (WIFEXITED(info->status) && WEXITSTATUS(info->status) != 0))
		{
			write(info->fd_out, "", 1);
			close(info->fd_out);
		}
		else
		{
			parent(info);
		}
	}
}

int	main(int argc, char *argv[], char **envp)
{
	t_ppx	info;

	if (argc == 5)
	{
		px_setup(&info, argc, argv, envp);
		px_process(&info);
	}
	else
		ft_putstr_fd("Error: Bad arguments\n", 1);
	return (0);
}
