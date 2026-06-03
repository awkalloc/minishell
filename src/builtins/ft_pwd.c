/* include "" */
#include "minishell.h"

// retreives the pwd
char	*get_cwd(void)
{
	char	buffer[1000];

	if (!getcwd(buffer, 1000))
	{
		ft_putstr2(PWD_ERROR, 2);
		return (NULL);
	}
	return (ft_strdup(buffer));
}

// prints working directory
void	ft_pwd(t_data *data, int fd)
{
	char	*path;

	path = get_cwd();
	if (path)
	{
		ft_putstr2(path, fd);
		ft_putstr2("\n", fd);
		free(path);
		data->exit_status = 0;
	}
}
