int	nscounter(char *str)
{
	int	i;
	int	n;

	i = 0;
	n = 0;
	while (str[i])
	{
		if (str[i] == '-')
			n+=1;
		i++;
	}
	return (n);
}

int	pscounter(char *str)
{
	int	j;
	int	p;

	j = 0;
	p = 0;
	while (str[j])
	{
		if (str[j] == '+')
			p+=1;
		j++;
	}
	return (p);
}

int	ft_atoi(char *str)
{
	int	k;
	int	res;
	int	neg;

	k = 0;
	res = 0;
	neg = 1;
	while (str[k] 

#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac != 2)
		return (0);
	printf("%d", ft_atoi(av[1]));
	return (0);
}
