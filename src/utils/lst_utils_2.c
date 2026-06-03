#include "minishell.h"

// frees only one node 
void	ft_free_onetoken(t_token *token)
{
	if (!token)
		return ;
	free(token->content);
	free(token);
}
