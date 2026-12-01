
#include <unistd.h>

int main(int ac, char **av)
{
    int i;
    int j;
    int word;
	char c;

    i = 1;
    if (ac == 1) // no parameter is ac1, if ac 1 exit
	{
		write(1, "\n", 1);
		return (0);
	}
    while (i < ac) // ac 
    {
        j = 0;
        word = 1;
        while (av[i][j])
        {
			c = av[i][j];
			if (c == ' ' || c == '\t')
                word = 1;
            else
            {
                if (word == 1 && c >= 'a' && c <= 'z')
                    c -= 32;    // c = c - 32
                else if (word == 0 && c >= 'A' && c <= 'Z')
                    c += 32;   // c = c + 32
                word = 0;
            }
            write(1, &c, 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
    return (0);
}

#include <unistd.h>

int main(int ac, char **av)
{
    int i;
    int j;
    int word;
	char c;

	i = 1;
	if (ac == 1)
	{
		write(1, "\n", 1);
			return (0);
	}
	
	while (i < ac)
	{
		j = 0;
		word = 1; // first w
		while (av[i][j])
		{
			c = av[i][j];
			if (c == ' ' || c == '\t') // if see space or tab means first word so will convert to big
				word  = 1;
			else
			{
				if (word == 1 && c >= 'a' && c <= 'z') // word = 1 first word if small convert to big
					c -= 32; 
				else if (word == 0 && c >= 'A' && c <= 'Z') //word = 0 the rest of character if big convert to small
					c += 32;
				word = 0;
				

			}
			write(1, &c, 1); // word = 0 if small just print small 
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}

int main
{
	int i
	int j
	int word
	char c

	if (ac == 1)
	{

	}
	
	while (i < ac)
	{
		j = 0
		word = 1
		while (av[i][j])
		{
			c = av[i][j]
			if (c == ' ' || c == '\t')
				word = 1
			else if 
			{
				if (word == 1 && c >= 'a' && c <= 'z')
					c = c - 32;
				else if (word == 0 && c >= 'A' && c <= 'Z')
					c = c + 32;
					word = 0

			}
			write(1, &c, 1);
			j++;
		}
		write(1, "\n", 1);
		i++

	}
	return 0
}

// Easy exam memorization:
// - word = 1 → new word starts.
// - word = 0 → already inside a word.
// - c -= 32 → lowercase to uppercase.
// - c += 32 → uppercase to lowercase.
// - Space or tab → reset word = 1.



// ```BASH
// Assignment name  : str_capitalizer
// Expected files   : str_capitalizer.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes one or several strings and, for each argument,
// capitalizes the first character of each word (If it's a letter, obviously),
// puts the rest in lowercase, and displays the result on the standard output,
// followed by a \n.

// A "word" is defined as a part of a string delimited either by spaces/tabs, or
// by the start/end of the string. If a word only has one letter, it must be
// capitalized.

// If there are no arguments, the progam must display \n.

// Example:

// $> ./str_capitalizer | cat -e
// $
// $> ./str_capitalizer "a FiRSt LiTTlE TESt" | cat -e
// A First Little Test$
// $> ./str_capitalizer "__SecONd teST A LITtle BiT   Moar comPLEX" "   But... This iS not THAT COMPLEX" "     Okay, this is the last 1239809147801 but not    the least    t" | cat -e
// __second Test A Little Bit   Moar Complex$
//    But... This Is Not That Complex$
//      Okay, This Is The Last 1239809147801 But Not    The Least    T$
// $>
// ```


