#include "../includes/libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr_s;
	unsigned char	v;

	ptr_s = (unsigned char *)s;
	v = (unsigned char)c;
	while (n > 0)
	{
		if (*ptr_s == v)
			return (ptr_s);
		ptr_s++;
		n--;
	}
	return (NULL);
}
