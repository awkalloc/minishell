#include "minishell.h"

// adds fd the the array of fds
void	add_fdtogb(t_gbcolector *gb, int fd)
{
	int	i;

	i = 0;
	while (gb->fds[i] != -1 && i < 1000)
		i++;
	if (i == 999 && gb->fds[i] != -1)
		ft_putstr2("Too many fds\n", 2);
	else
		gb->fds[i] = fd;
}
