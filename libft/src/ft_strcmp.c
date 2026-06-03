#include "../includes/libft.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int				n;
	unsigned char	*sp1;
	unsigned char	*sp2;

	sp1 = (unsigned char *)s1;
	sp2 = (unsigned char *)s2;
	n = 0;
	while (sp1[n] && sp2[n])
	{
		if (sp1[n] != sp2[n])
			return (sp1[n] - sp2[n]);
		n++;
	}
	return (sp1[n] - sp2[n]);
}
