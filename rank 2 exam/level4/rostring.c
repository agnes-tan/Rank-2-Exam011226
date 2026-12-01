
#include <unistd.h>

int	issep(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int ac, char **av)
{
	int	i;
	int	start;
	int	end;
	int	first;

	if (ac >= 2)
	{
		i = 0;
		while (issep(av[1][i]))
			i++;
		start = i;
		while (av[1][i] && !issep(av[1][i]))
			i++;
		end = i;
		first = 1;
		while (av[1][i])
		{
			while (issep(av[1][i]))
				i++;
			if (!av[1][i])
				break ;
			if (!first)
				write(1, " ", 1);
			while (av[1][i] && !issep(av[1][i]))
			{
				write(1, &av[1][i], 1);
				i++;
			}
			first = 0;
		}
		if (end > start)
		{
			if (!first)
				write(1, " ", 1);
			write(1, &av[1][start], end - start);
		}
	}
	write(1, "\n", 1);
	return (0);
}



#include <unistd.h>

int issep(char c)
{
	return (c == ' ' || c == '\t');
}

int main(int ac, char **av)
{
	int i;
	int start;
	int end;
	int first;

	if (ac < 2)
	{
		write(1, "\n", 1);
		return(0);
	}
	//A. Save the first word
	i = 0;
	while (issep(av[1][i]))   //skip these spaces
		i++;

	start = i; // Where the first word begins
	while (av[1][i] && !issep(av[1][i])) //checks that the current character is not a space or tab.
		i++;
	end = i; // Save where first word ends
	first = 1; //Set first = 1 // save first word to 1 if it is first word
		//B. Print the remaining words
	while (av[1][i])
	{
		while (issep(av[1][i]))
			i++;
		if (av[1][i] == '\0') //Check whether the string ended, av[1][i] == '\0'
			break;
		if(!first)
			write(1, " ", 1); // Print a space if another word was printed before.
		while (av[1][i] && !issep(av[1][i])) // Keep printing until a space or the end.
		{
    		write(1, &av[1][i], 1);
    		i++;
		}
		first = 0; //Tell the program that a word has now been printed.
	} // CLOSE while (av[1][i])
	//C. Print the saved first word last
	if (end > start) //Check whether a first word exists.
	{
		if (!first) // if not the first word print
			write(1, " ", 1);  Print a space if another word was printed before.
		write(1, &av[1][start], end - start); //If we already printed other words, add a space before the saved word.
	}
	write(1, "\n", 1);
	return (0);

}

// Remember these three rules for your exam:
// - if (!first) → Print a space if another word was printed before.
// - while (av[1][i] && !issep(av[1][i])) → Keep printing until a space or the end.
// - first = 0 → Tell the program that a word has now been printed.

// !av[1][i] means: av[1][i] == '\0'

// Here, ac = 4.
// - if (ac < 2) → False, so print first ✅
// - if (ac != 2) → True, so print only \n ❌
// Easy way to remember for 42 exams:
// - rostring: if (ac < 2) because it accepts extra arguments but processes only av[1].
// - rev_wstr: if (ac != 2) because it requires exactly one argument
// You can change it to if (ac != 2), but it will fail one of the assignment examples.
// Difference
// Condition	Meaning
// ac < 2	No argument provided
// ac != 2	Not exactly one argument provided


// ## Subject

// ```BASH
// Assignment name  : rostring
// Expected files   : rostring.c
// Allowed functions: write, malloc, free
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays this string after rotating it
// one word to the left.

// Thus, the first word becomes the last, and others stay in the same order.

// A "word" is defined as a part of a string delimited either by spaces/tabs, or
// by the start/end of the string.

// Words will be separated by only one space in the output.

// If there's less than one argument, the program displays \n.

// Example:

// $>./rostring "abc   " | cat -e
// abc$
// $>
// $>./rostring "Que la      lumiere soit et la lumiere fut"
// la lumiere soit et la lumiere fut Que
// $>
// $>./rostring "     AkjhZ zLKIJz , 23y"
// zLKIJz , 23y AkjhZ
// $>
// $>./rostring "first" "2" "11000000"
// first
// $>
// $>./rostring | cat -e
// $
// $>

