/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:15:36 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 19:17:06 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char		*s;
	size_t				i;
	size_t				total_size;

	i = 0;
	total_size = count * size;
	s = malloc(total_size);
	if (s == NULL)
		return (NULL);
	while (i < total_size)
	{
		s[i] = 0;
		i++;
	}
	return (s);
}
/*
int main() {
    size_t count = 5;
    size_t size = sizeof(int);
    size_t total_size = count * size;

     unsigned char	*ptr = ft_calloc(count, size);

    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1; // Exit with an error code
    }

    for (size_t i = 0; i < count; i++) {
        if (ptr[i] != 0) {
            printf("Memory is not initialized to zero\n");
            free(ptr); // Free allocated memory before returning
            return 1; // Exit with an error code
        }
    }

    // Free the allocated memory
    free(ptr);

    // Print a success message
    printf("Memory allocation and initialization successful\n");

    return 0; // Exit with success
}
*/
