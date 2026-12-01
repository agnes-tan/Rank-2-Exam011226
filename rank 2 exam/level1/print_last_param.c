// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ cc print_last_param.c
// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ ./a.out "sdg" "sgs"  "sf" | cat -e
// sf$
// print last av

#include <unistd.h>

int main(int ac, char **av)
{
    int i;
    int last;

    last = ac - 1;
    

    if (ac == 1)
    {
        write(1, "\n", 1);
        return (0);
    }
    if (ac > 1) // without this, would print prgram name av[0] if no argumnt.
    {
        i = 0; // i = 0; must be inside if {} 
        while (av[last][i])
        {
            write(1, &av[last][i], 1);
            i++;
        }
        
    }
	write(1, "\n", 1);
    return (0);
}

// 

// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ cc print_last_param.c
// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ ./a.out "sdg" "sgs"  "sf" | cat -e
// sf$
// sgs$
// sdg$
// print last av3, av2, av1

#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;
	int	last;	

	last = ac - 1;
	while (last > 0) // stop when reaching av[0] av[0] is program name. so stop after loop av[1]
	{
		i = 0;
		while (av[last][i] != '\0')
		{
			write(1, &av[last][i], 1);
			i++;
		}
		write(1, "\n", 1);
		last--;
	}
	return (0);
}



// #include <unistd.h>

// int	main(int ac, char **av)   //print last param // print first
// {
// 	int i;                   //int i;            //	int i; 
// 	int last;                // int last         // int j;
// 	last = ac - 1;           //last = ac - 1;    // i = 1;

// 	while (last > 0)         // while (ac > 1)   // first param  while (i < ac) // stop when i < ac
// 	{
// 		i = 0;                                   // j = 0;
// 		while (av[last][i])                      // while (av[i][j])
// 		{
// 			write(1, &av[last][i], 1);           //write(1, &av[i][j], 1);
// 			i++;                                 //j++;
// 		}
// 		write(1, "\n", 1);  // write(1, "\n", 1); // write(1, "\n", 1);
// 		last--;             // 	return (0);       // i++;
// 	}
// 	return (0);                                   //return (0);
// }


