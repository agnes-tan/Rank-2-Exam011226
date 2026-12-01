// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ cc first_param.c
// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ ./a.out "sdg" "sgs"  "sf" | cat -e
// sdg$
// print first param

#include <unistd.h>

int main(int ac, char **av)
{
    int i;
	char c;
    
    if (ac == 1)
    {
        write(1, "\n", 1);
        return (0);
    }

    i = 0;
    while (av[1][i])
    {
        c = av[1][i];
		write(1, &c, 1);
            i++;
    }
    write(1, "\n", 1);
    return (0);

}

// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ cc first_param.c
// taling@DESKTOP-4R2CFEN:/mnt/c/Users/PC/Desktop/rank 2 exam/level1$ ./a.out "sdg" "sgs"  "sf" | cat -e
// sdg$
// sgs$
// sf$
// print av1, av2, av3 while (i < ac)

// #include <unistd.h>

// int	main(int ac, char **av)
// {
// 	int	i;
// 	int	j;

// 	i = 1;
// 	if (ac == 1)
// 		return (0);
// 	while (i < ac)
// 	{
// 		j = 0;
// 		while (av[i][j])
// 		{
// 			write(1, &av[i][j], 1);
// 			j++;
// 		}
// 		write(1, "\n", 1);
// 		i++;
// 	}
// 	return (0);
// }
