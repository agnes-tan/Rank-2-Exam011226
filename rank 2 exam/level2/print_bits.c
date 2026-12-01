
#include <unistd.h>
void	print_bits(unsigned char octet)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		if ((octet >> i) & 1)
			write(1, "1", 1);
		else
			write(1, "0", 1);
		i--;
	}
}

int	main(void)
{
	print_bits(65);
	return (0);
}

// ```BASH
// Assignment name  : print_bits
// Expected files   : print_bits.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a function that takes a byte, and prints it in binary WITHOUT A NEWLINE
// AT THE END.

// Your function must be declared as follows:

// void	print_bits(unsigned char octet);

// Example, if you pass 2 to print_bits, it will print "00000010"
// ```

#include <unistd.h>
void	print_bits(unsigned char octet)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		if ((octet >> i) & 1) // rmb is octet >> i
			write(1, "1", 1);
		else
			write(1, "0", 1);
		i--;
	}
}


	
unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char	result;
	int				i;

	result = 0;
	i = 0;
	while (i < 8)
	{
		result = (result << 1) | (octet & 1);
		octet = octet >> 1;
		i++;
	}
	return (result);
}




#include <stdio.h>

unsigned char	swap_bits(unsigned char octet)
{	
	return (octet >> 4 | octet << 4);
}



#include <unistd.h>
void	print_bits(unsigned char octet)
{
	int i;
	i = 7;
	while (i >= 0)
	{
		if ((octet >> i) & 1)
			write(1, "1", 1);
		else 
			write(1, "0", 1);
		i--;
	}
}

{

unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char result;
	int i;
	result = 0;
	i = 0;
	while (i < 8)
	{
		result = (result << 1) | (octet & 1);
		octet = octet >> 1;
		i++;
	}
	return (result);
}


unsigned char	swap_bits(unsigned char octet)
{
	return (octet >> 4) | (octet << 4);
}
