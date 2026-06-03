#include "../includes/libft.h"

char	*ft_strcat(char *dest, const char *src)
{
	if (!src)
		return (dest);
	while (*dest)
		dest++;
	while (*src)
		*dest++ = *src++;
	*dest = '\0';
	return (dest);
}
