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
	while ((str[k] == ' ') || (str[k] >= 9 && str[k] <= 13))
		k++;
	while ((str[k] == '-') || (str[k] == '+'))
	{
		if(str[k] == '-')
			neg = neg * -1;
		k++;
	}
	while (str[k] >= '0' && str[k] <= '9')
	{
		res = res * 10 + (str[k] - '0');
		k++;
	}
	if ((nscounter(str) > 1) || (pscounter(str) > 1) || (nscounter(str) + pscounter(str) == 2))
		return (0);
	else
		return (res *neg);
}
/*
#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac != 2)
		return (0);
	printf("%d", ft_atoi(av[1]));
	return (0);
}*/
