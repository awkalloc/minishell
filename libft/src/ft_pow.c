#include "../includes/libft.h"

int	ft_pow(int i, int pow)
{
	if (pow == 0)
		return (1);
	else
		return (i * ft_pow(i, pow - 1));
}
