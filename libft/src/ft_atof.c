#include "../includes/libft.h"

static double	get_decimal(const char *num)
{
	double	decimal;
	int		zero;

	decimal = 0.0;
	zero = 0;
	if (!*num)
		return (0.0);
	if (*num == '.')
		num++;
	while (*num == '0')
	{
		zero++;
		num++;
	}
	decimal += ft_atoi(num);
	decimal /= ft_pow(10, numb_len(decimal, 10) + zero);
	return (decimal);
}

double	ft_atof(const char *string)
{
	double	result;
	double	decimal;

	result = ft_atoi(string);
	decimal = get_decimal(&string[numb_len(result, 10)]);
	result += decimal;
	return (result);
}
