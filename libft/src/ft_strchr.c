#include "../includes/libft.h"

char	*ft_strchr(const char *s, int c)
{
	int				n;
	unsigned char	v;
	char			*str;

	str = (char *)s;
	v = c;
	n = 0;
	if (s == 0)
		return (NULL);
	while (str[n])
	{
		if ((unsigned char)str[n] == v)
			return (&str[n]);
		n++;
	}
	if ((unsigned char)str[n] == v)
		return (&str[n]);
	return (NULL);
}
