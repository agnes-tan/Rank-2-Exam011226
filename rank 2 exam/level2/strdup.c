// #include <stddef.h>
// #include <stdio.h>
// #include <stdlib.h>
// char    *ft_strdup(char *src)
// {
// 	int i;
// 	int len;
// 	char *dup;

// 	len = 0;
// 	while (src[len])
// 		len++; 
// 	dup = malloc(len + 1);
// 	if (!dup)
// 		return (NULL);
// 	i = 0;
// 	while (i < len)
// 	{
// 		dup[i] = src[i];
// 		i++;
// 	}
// 	dup[i] = '\0';
// 	return (dup);
// }


// int main(void)
// {
// 	printf("%s", ft_strdup("hello"));
// 	return (0); 
// }


#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
char    *ft_strdup(char *src)
{
	size_t i;
	size_t len;
	char *dup;

	len = 0;
	while(src[len])
		len++;
	dup = malloc(len + 1);
	if (!dup)
		return(NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

int main(void)
{
    char *dup;

    dup = ft_strdup("hello"); // must initialise dup
    if (!dup)
        return (1);
    printf("%s\n", dup); // dup
    free(dup);
    return (0);
}

// below is wrong. bec dup is not initialised
int main(void)
{
	char *dup;

	if (!dup)
	return (1);
	printf("%s\n", ft_strdup("hello"));
	free(dup);
	return (0);
}


// int main(void)
// {
//     char *dup;

//     dup = ft_strdup("hello");
//     if (!dup)
//         return (1);
//     printf("Duplicate: %s\n", dup);
//     free(dup);
//     return (0);
// }

// ## Subject

// ```BASH
// Assignment name  : ft_strdup
// Expected files   : ft_strdup.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Reproduce the behavior of the function strdup (man strdup).

// Your function must be declared as follows:

// char    *ft_strdup(char *src);
// ```


// int main(void)
// {
// 	char *dup;
// 	char *src;

// 	src = "hello"

// 	dup = ft_strdup("src"); 
// 	if (!dup)
// 	return (1);
// 	printf("%s\n", dup);
// 	free(dup);
// 	return (0);
// }

// // or

// int main(void)
// {
// 	char *dup;

// 	dup = ft_strdup("hello"); 
// 	if (!dup)
// 	return (1);
// 	printf("%s\n", dup);
// 	free(dup);
// 	return (0);
// }


//or

// int main(void)
// {
// 	char *dup;

// 	if (!dup)
// 	return (1);
// 	printf("%s\n", ft_strdup("hello"));
// 	free(dup);
// 	return (0);
// }

char    *ft_strdup(char *src)
{
	int i;
	int len;
	char *dup;

	len = 0;
	while (src[len])
		len++;
	dup = malloc(len + 1);
		if (!dup)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = src[i];
			i++;
	}
	dup[i] = '\0';
	return (dup);
}

int main(void)
{
	char *dup = "hello";
	dup = ft_strdup("hello");
	printf("%s", dup)

}
