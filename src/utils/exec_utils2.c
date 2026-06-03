#include "minishell.h"

void	alloc_cmds_aux(char **cmd_arr, t_token *token, int i)
{
	cmd_arr[i] = (char *)malloc(sizeof(char)
			* (ft_strlen(token->content) + 1));
	if (!cmd_arr[i])
		return ;
	cmd_arr[i][0] = 0;
	ft_strcpy(cmd_arr[i], token->content);
}
