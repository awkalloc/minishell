#include "../includes/libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		n;
	int		len;
	char	*ptr;

	len = ft_strlen(s);
	n = 0;
	ptr = (char *)malloc(sizeof(char) * (len + 1));
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, len + 1);
	while (s[n])
	{
		ptr[n] = (*f)(n, s[n]);
		n++;
	}
	return (ptr);
}
