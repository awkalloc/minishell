#include "../includes/libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	int				i;
	unsigned char	*ptr_src;
	unsigned char	*ptr_dest;

	ptr_dest = (unsigned char *) dest;
	ptr_src = (unsigned char *) src;
	i = 0;
	if (!dest && !src)
		return (NULL);
	if (ptr_src > ptr_dest)
	{
		while ((unsigned int)i < n)
		{
			ptr_dest[i] = ptr_src[i];
			i++;
		}
	}
	else
	{
		while (n--)
			ptr_dest[n] = ptr_src[n];
	}
	return (ptr_dest);
}
