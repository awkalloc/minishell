#include "minishell.h"

// parent handler in execution
void	parenthandler(int code)
{
	(void)code;
	write(1, "\n", 1);
}

// sigint signals parent process
void	main_sigint(int code)
{
	g_signal = code;
	write(STDOUT_FILENO, "\n", 1);
	rl_on_new_line();
	rl_replace_line("", 0);
	rl_redisplay();
}

// sigquit signal for parent process
void	main_sigquit(int code)
{
	g_signal = code;
	write(STDOUT_FILENO, "Quit (core dumped)\n", 19);
}
