int	ft_isalpha(int c)
{
	if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')))
		return (0);
	return (1);
}
/*
#include <stdio.h>

int	main(int ac, char **av)
{
	char	c;

	c = av[1][0];
	if(ac != 2)
		return (0);
	printf("%d", ft_isalpha(c));
	return (0);
}*/
