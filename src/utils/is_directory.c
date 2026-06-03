#include "minishell.h"

int	is_directory(char *path)
{
	struct stat	mystat;

	if (stat(path, &mystat) != 0)
	{
		perror("Error getting file status");
		return (0);
	}
	if (S_ISDIR(mystat.st_mode))
		return (1);
	return (0);
}
