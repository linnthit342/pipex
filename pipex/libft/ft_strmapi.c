/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 21:12:40 by lwin              #+#    #+#             */
/*   Updated: 2024/06/10 21:13:47 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t		i;
	char		*newstr;

	i = 0;
	if (!s)
		return (NULL);
	newstr = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (newstr == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		newstr[i] = f(i, s[i]);
		i++;
	}
	newstr[i] = '\0';
	return (newstr);
}
/*
char transform(unsigned int index, char c) //transform to uppercase
{
    if (c >= 'a' && c <= 'z')
        return c - 'a' + 'A'; 
    return c; 
}

int main()
{
    char *original = "hello";
    char *transformed = ft_strmapi(original, &transform);

    if (transformed == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Original string: %s\n", original);
    printf("Transformed string: %s\n", transformed);

    free(transformed); // Free allocated memory

    return 0;
}
*/
