#include "tester.h"

int	main(void)
{
	int		i;
	int		fd;
	char	*test;

	i = 1;
	fd = 0;
	test = NULL;
	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (perror("open"), 1);
	printf("\033[1;01m\\______\033[0m \033[1;32mTEST\033[0m \033[1;01m______/\033[0m\n");
	test = get_next_line(fd);
	while (test != NULL)
	{
		printf("\n\033[1;01m|- Test %d : \033[0m", i);
		printf("%d\n", check_line(fd, "Hello\n");
		free(test);
		test = get_next_line(fd);
		i++;
	}
	close(fd);
	printf("\n\033[1;01m|-[\033[0m \033[0m \033[1;32mTESTS COMPLETE\033[0m \033[1;01m]-|\033[0m\n");
	printf("\n");
	return (0);
}
