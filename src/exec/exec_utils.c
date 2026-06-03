#include "minishell.h"

// check if thes command is a here doc or not
int	is_heredoc(t_token *token)
{
	if (!token)
		return (0);
	while (token != NULL)
	{
		if (token->token_type == HEREDOC)
			return (1);
		token = token->next;
	}
	return (0);
}

// get the limiter
char	*get_limiter(t_token *token)
{
	while (token != NULL)
	{
		if (token->token_type == HEREDOC)
			return (token->redir);
		token = token->next;
	}
	return (NULL);
}
