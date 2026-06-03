#include "../includes/libft.h"

char	*ft_strdup(const char *s)
{
	int		len;
	char	*ptr;
	int		n;

	if (!s)
	{
		ptr = ft_calloc(1, sizeof(char));
		return (ptr);
	}
	len = ft_strlen(s);
	ptr = (char *)malloc(sizeof(char) * (len + 1));
	if (ptr == NULL)
		return (NULL);
	n = 0;
	while (s[n])
	{
		ptr[n] = s[n];
		n++;
	}
	ptr[n] = '\0';
	return (ptr);
}
