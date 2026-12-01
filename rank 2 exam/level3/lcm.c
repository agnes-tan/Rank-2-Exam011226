// One thing to remember: this approach is valid, but for very large inputs it can be slow, 
// and unsigned int can overflow. For the basic exercise, your logic is good.

unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int	multiple;

	if (a == 0 || b == 0)
		return (0);
	multiple = a;
	while (multiple % b != 0)
		multiple += a;
	return (multiple);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%u\n", lcm(42, 15));
	return (0);
} */




unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int	n;

	if (a == 0 || b == 0)
		return (0);
	if (a > b)
		n = a;
	else
		n = b;
	while (n % a != 0 || n % b != 0)
		n++;
	return (n);
}


unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int n;

	if (a == 0 || b == 0)
		return (0)
	if (a > b)
		n = a
	else 
		n = b
	while (n % a != 0 || n % b != 0)
		n++;
	return (n)
}


## Subject

```BASH
Assignment name  : lcm
Expected files   : lcm.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function who takes two unsigned int as parameters and returns the
computed LCM of those parameters.

LCM (Lowest Common Multiple) of two non-zero integers is the smallest postive
integer divisible by the both integers.

A LCM can be calculated in two ways:

- You can calculate every multiples of each integers until you have a common
multiple other than 0

- You can use the HCF (Highest Common Factor) of these two integers and
calculate as follows:

	LCM(x, y) = | x * y | / HCF(x, y)

  | x * y | means "Absolute value of the product of x by y"

If at least one integer is null, LCM is equal to 0.

Your function must be prototyped as follows:

  unsigned int    lcm(unsigned int a, unsigned int b);
```


unsigned int    lcm(unsigned int a, unsigned int b)
{
	unsigned char n;

	if (a == 0||b == 0)
		return (0);
	if (a > b)
		n = a;
	else 
		n = b;
	while (n % a != 0 || n% b != 0)
		n++;
	return (0);

}

int main
{
	int i
	int space

	if (ac != 2)
	{

	}
	i = 0
	while (av == t || av == n)
		i++
	space = 0
	while (av)
	{
		if (av == t || av == n)
		{
			if (space == 1)
				write(1, "   ", 3);
			write(1, &av, 1);
			space = 0

		}
		i++;
	}

}
