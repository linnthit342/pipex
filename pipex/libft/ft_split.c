/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:40:36 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 19:57:44 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	allocate_word(char const *s, char *word, int sp, int len)
{
	int	x;

	x = 0;
	while (x < len)
	{
		word[x] = s[sp + x];
		x++;
	}
	word[len] = '\0';
}

static int	find_next_word(const char *s, char c, int sp, int *len)
{
	int	ep;

	while (s[sp] == c)
		sp++;
	ep = sp;
	while (s[ep] != c && s[ep] != '\0')
		ep++;
	*len = ep - sp;
	return (sp);
}

static void	free_split(char **sptext, int words)
{
	int	i;

	i = 0;
	while (i < words)
	{
		free(sptext[i]);
		i++;
	}
	free(sptext);
}

static int	split_words(char const *s, char c, char **sptext, int wc)
{
	int	i;
	int	sp;
	int	len;

	i = 0;
	sp = 0;
	len = 0;
	while (i < wc)
	{
		sp = find_next_word(s, c, sp, &len);
		sptext[i] = (char *)malloc((len + 1) * sizeof(char));
		if (sptext[i] == NULL)
		{
			free_split(sptext, i);
			return (0);
		}
		allocate_word(s, sptext[i], sp, len);
		sp += len;
		i++;
	}
	sptext[wc] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char		**sptext;
	int			i;
	int			wc;

	if (!s)
		return (NULL);
	i = 0;
	wc = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			wc++;
		i++;
	}
	sptext = (char **)malloc((wc + 1) * sizeof(char *));
	if (!sptext)
		return (NULL);
	if (!split_words(s, c, sptext, wc))
		return (NULL);
	return (sptext);
}
/*
int	main()
{
	char	*s = "Hello World, Finally,it worsps HFefiehfie";
	char	c = ' ';
	char	**st = ft_split(s, c);
	for (int i = 0; st[i] != NULL; i++)
		printf("Msg: %s\n", st[i]);
	return (0);
}
*/
/*

char    **ft_split(char const *s, char c)
{
	int	i;
	char	**sptext;
	int	wc;
	int	ep;
	int	sp;

	if (!s)
		return (NULL);
	i = 0;
	wc = 0;
	ep = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c)) // Checsp for word boundary
			wc++;
		i++;
	}
	sptext = (char **)malloc((wc + 1) * sizeof(char *));
	if (sptext == NULL)
		return (NULL);
	i = 0;
	while (i < wc)
	{
		sp = ep;
		if (s[ep] != c)
		{
			while (s[ep] != c  && s[ep] != '\0')
				ep++;
			sptext[i] = (char *)malloc((ep - sp + 1) * sizeof(char));
			if (sptext[i] == NULL)
				return (NULL);
			int	x = 0;
			while (sp < ep)
				sptext[i][x++] = s[sp++];
			sptext[i][x] = '\0';
		}
		i++;
		if (s[ep] == '\0') // Increment ep after the if condition
            break;
        ep++;
	}
	sptext[i] = NULL;
	return (sptext);
}
*/
