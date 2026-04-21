/* ********************************************************** */
/* */
/* Valdemar-pro GitHub Header                                */
/* Created: 2026/04/18 21:31:36              */
/* https://github.com/Valdemar-pro                          */
/* */
/* ********************************************************** */
#include <unistd.h>

void	ft_print_alphabet(void)
{
	int	p;

	p = 97;
	while (p <= 122)
	{
		write(1, &p, 1);
		p++;
	}
}
