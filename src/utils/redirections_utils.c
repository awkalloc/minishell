#include "minishell.h"

char	*get_error_message(char *path)
{
	if (!access(path, F_OK))
	{
		if (is_directory(path))
			return ("Is a directory");
		else
			return ("Permission denied");
	}
	return ("No such file or directory");
}
