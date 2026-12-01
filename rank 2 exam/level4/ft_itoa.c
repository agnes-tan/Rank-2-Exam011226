

// #include <stdio.h>
// #include <stdlib.h>
// static	int	ft_number_length(long n)
// {
// 	int	len;

// 	len = 0;
// 	if (n == 0)
// 		return (1);
// 	if (n < 0)
// 	{
// 		len++;
// 		n = -n;
// 	}
// 	while (n > 0)
// 	{
// 		len++;
// 		n = n / 10;
// 	}
// 	return (len);
// }

// char	*ft_itoa(int nbr)
// {
// 	long	nb;
// 	int		len;
// 	char	*str;

// 	nb = nbr;
// 	len = ft_number_length(nb);
// 	str = malloc(sizeof(char) * (len + 1));
// 	if (!str)
// 		return (NULL);
// 	str[len] = '\0';
// 	if (nb < 0)
// 	{
// 		str[0] = '-';
// 		nb = -nb;
// 	}
// 	while (nb > 0)
// 	{
// 		len--;
// 		str[len] = (nb % 10) + '0';
// 		nb = nb / 10;
// 	}
// 	if (nbr == 0)
// 		str[0] = '0';
// 	return (str);
// }

// #include <stdio.h>
// #include <stdlib.h>

// char	*ft_itoa(int nbr);

// int	main(void)
// {
// 	char	*str;

// 	str = ft_itoa(-42);
	
// 	printf("%s\n", str);

// 	return (0);
// }

// //Remember: ft_itoa takes an int and returns a char *.
// ## Subject

// ```BASH
// Assignment name  : ft_itoa
// Expected files   : ft_itoa.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Write a function that takes an int and converts it to a null-terminated string.
// The function returns the result in a char array that you must allocate.

// Your function must be declared as follows:

// char	*ft_itoa(int nbr);
// ```


// int ft_nbrlen(long n)
// {
// 	int len;

// 	len = 0;
// 	if (n == 0)
// 		return (1);
// 	if (n < 0)
// 	{
// 		len++;
// 		n = -n;
// 	}
// 	while (n > 0)
// 	{
// 		len++;
// 		n = n / 10;
// 	}
// 	return (len);
	
// }


// char	*ft_itoa(int nbr)
// {
// 	int len;
// 	long nb;
// 	char *str;

// 	nb = nbr;
// 	len = ft_nbrlen(nb);
// 	str = malloc(sizeof(char) *(len + 1));
// 	if (!str)
// 		return (NULL)
// 	str[len] = '\0';
// 	if (nb < 0)
// 	{
// 		str[0] = '-';
// 		nb = -nb;
		
// 	}
// 	while (nb > 0)
// 	{
// 		len--;
// 		str = nb % 10 +'0'; //str[len]
// 		nb = nb / 10;

// 	}
// 	if (n == 0)// nbr
// 		str[0] = '0';
// 	return (str);
	
	
	
// }

// int main(void)
// {
// 	char *str; 
// 	str = ft_atoi(-42);
// 	printf("%s\n", str);
// 	return (0);
// }

// int ft_nbrlen(long n)
// {
// 	int len;
// 	len = 0;

// 	if (n == 0)
// 		return (1)
// 	if (n < 1)
// 	{
// 		len++
// 		n = -n
// 	}

// 	while (n > 0)
// 	{
// 		len++
// 		n = n / 10
// 	}
// 	return (len)

// }

// char	*ft_itoa(int nbr)
// {
// 	char *str
// 	int len;
// 	long nb;

// 	nb = nbr
// 	len = ft_nbrlen(nb)
// 	str = malloc(sizeof(char) * len + 1);
// 	if (!str) // 
// 		return (NULL)
// 	str[len] = '\0'; //
// 	if (nb < 0)
// 	{
// 		str[0] = '-'; //
// 		nb = -nb;
// 	}
// 	while (nb > 0)
// 	{
// 		len--; //
// 		str[len] = nb % 10 + '0' //
// 		nb = nb / 10
// 	}
// 	if (nbr == 0) //
// 		str[0] = '0'; //
// 	return (str)

// 	tips quick memory!

// 2 str
// 2 str[len]
// 2 str[0]

// str = malloc(sizeof(char) * len + 1);
// 	if (!str) // 
// 		return (NULL)

// 		str[len] = '\0'; //
// 			str[len] = nb % 10 + '0' //

// 				str[0] = '-'; //
// 						str[0] = '0'; //


#include <stdlib.h>

int ft_nbrlen(long n)
{
	int len;

	len = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char *ft_itoa(int nbr)
{
	long nb;
	char *str;
	int len;

	nb = nbr;
	len = ft_nbrlen(nb);
	str = malloc(len + 1)
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		len--;
		str[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if (nbr == 0)
		str[0] = '0';
	return (str);

}

#include <stdio.h>

int main(void)
{
	char *str;
	
	str = ft_itoa(-42);

	printf("%s\n", str);
	
	return (0);
}
