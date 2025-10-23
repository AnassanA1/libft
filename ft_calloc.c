/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azghibat <azghibat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 02:52:49 by azghibat          #+#    #+#             */
/*   Updated: 2024/11/05 15:10:03 by azghibat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t			i;
	size_t			totalsize;
	unsigned char	*ptr;

	if (count > 0 && size > SIZE_MAX / count)
		return (NULL);
	totalsize = count * size;
	ptr = malloc(totalsize);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i < totalsize)
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
}

// int main() {
//     size_t size_max = SIZE_MAX;
//     void* ptr = ft_calloc(size_max, sizeof(int));

//     // if (ptr == NULL) {
//     //     printf("Error: Overflow occurred during memory allocation.\n");
//     //     return 1;
//     // }
//     free(ptr);
//     return 0;
// }