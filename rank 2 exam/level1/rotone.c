#include <unistd.h>
int main(int ac, char ** av)
{
	int i;
	char c;

	if (ac == 2)
	{
		i = 0;
		
		while(av[1][i])
		{
			c = av[1][i];
			if((c >= 'A' && c <= 'Y') || (c >= 'a' && c <= 'y'))
				c = c + 1;
			else if (c == 'Z' || c == 'z')
				c = c - 25;
			write(1, &c, 1);
			i++;
		}
	
	}
	write(1, "\n", 1);
	return (0);
}
// ```BASH
// Assignment name  : rotone
// Expected files   : rotone.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays it, replacing each of its
// letters by the next one in alphabetical order.

// 'z' becomes 'a' and 'Z' becomes 'A'. Case remains unaffected.

// The output will be followed by a \n.

// If the number of arguments is not 1, the program displays \n.

// Example:

// $>./rotone "abc"
// bcd
// $>./rotone "Les stagiaires du staff ne sentent pas toujours tres bon." | cat -e
// Mft tubhjbjsft ev tubgg of tfoufou qbt upvkpvst usft cpo.$
// $>./rotone "AkjhZ zLKIJz , 23y " | cat -e
// BlkiA aMLJKa , 23z $
// $>./rotone | cat -e
// $
// $>
// $>./rotone "" | cat -e
// $
// $>
// ```


#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	char c;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{
		c = av[1][i];  //c must inside while loop
		if (c >= 'a' && c <= 'y' || c >= 'A' && c <= 'Y') // c evaluates && before ||.  if (c >= 'A' && c <= 'M' || c >= 'a' && c <= 'm')
			c = c + 1;                                                                     c = c + 13;
		else if (c == 'z' || c == 'Z')                                                  else if (c >= 'N' && c <= 'Z' || c >= 'n' && c <= 'z')
			c = c - 25;                                                                    c = c - 13;
		write(1, &c, 1); // cant else  													 write(1, &c, 1);
		i++;                                                                              i++; 

	}
	write(1, "\n", 1);
	return (0);

}
