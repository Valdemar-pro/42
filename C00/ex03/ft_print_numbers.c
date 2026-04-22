/* ********************************************************** */
/* */
/* Valdemar-pro GitHub Header                                */
/* Created: 2026/04/21 22:22:15              */
/* https://github.com/Valdemar-pro                          */
/* */
/* ********************************************************** */
#include <unistd.h>

void ft_print_numbers(void)
{
	int	c;

	c = 48;
	while(c <= 57)
	{
		write(1, &c, 1);
		c++;
	}
}
