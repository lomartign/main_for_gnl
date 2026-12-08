#include "tester.h"

int	main(void)
{
	t_stats	stats;

	stats.total = 0;
	stats.passed = 0;
	stats.failed = 0;
	int		fd;

	fd = 0;
	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (perror("open"), 1);
	printf("\033[1;01m\\______\033[0m \033[1;32mTEST\033[0m \033[1;01m______/\033[0m\n");
	printf("\n\033[1;01m|- Test 1 :\033[0m %s\n", print_result(check_line(fd, "Hello\n")));
	printf("\033[1;01m|- Test 2 :\033[0m %s\n", print_result(check_line(fd, "World\n")));
	printf("\033[1;01m|- Test 3 :\033[0m %s\n", print_result(check_line(fd, NULL)));
	close(fd);
	printf("\n\033[1;01m|-[\033[0m \033[0m \033[1;32mTESTS COMPLETE\033[0m \033[1;01m]-|\033[0m\n");
	printf("\n");
	return (0);
}
