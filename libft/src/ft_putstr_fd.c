#include "../includes/libft.h"

int	ft_putstr_fd(char *s, int fd)
{
	int	n;

	n = 0;
	if (!s)
		return (0);
	while (s[n])
	{
		if (ft_putchar_fd(s[n], fd) < 0)
			return (-1);
		n++;
	}
	return (0);
}
