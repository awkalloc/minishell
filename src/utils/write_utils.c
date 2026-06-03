#include "minishell.h"

int	ft_putstr2(char *str, int fd)
{
	if (ft_putstr_fd(str, fd) < 0)
	{
		ft_putstr_fd("minishell: write error: No space left on device\n", 2);
		return (-1);
	}
	return (0);
}
