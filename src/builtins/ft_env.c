/* #include "" */

#include "minishell.h"

// displays envirement variables if they exist
void	ft_env(t_data *data, int fd)
{
	t_env	*env;

	env = data->env;
	if (!env)
		return ;
	while (env != NULL)
	{
		if (ft_putstr2(env->key, fd) < 0)
		{
			data->exit_status = 1;
			return ;
		}
		ft_putstr2("=", fd);
		ft_putstr2(env->value, fd);
		ft_putstr2("\n", fd);
		env = env->next;
	}
	data->exit_status = 0;
}
