/* ********************************************************** */
/* */
/* Valdemar-pro GitHub Header                                */
/* Created: 2026/04/17 16:41:49              */
/* https://github.com/Valdemar-pro                          */
/* */
/* ********************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
