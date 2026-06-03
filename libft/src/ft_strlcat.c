#include "../includes/libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	n;

	if (!dest && size == 0)
		return (size);
	n = 0;
	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	if (size <= dest_len)
		return (size + src_len);
	while (n + dest_len < size - 1 && src[n])
	{
		dest[dest_len + n] = src[n];
		n++;
	}
	dest[n + dest_len] = '\0';
	return (dest_len + src_len);
}
