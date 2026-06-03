#include "minishell.h"

void	exit_success(t_data *data)
{
	clr_gb(data->bin);
	ft_free_exit(data);
	exit(EXIT_SUCCESS);
}
