#include "tester.h"

int	main(void)
{
	t_stats	stats;
	int		fd;

	stats.total = 0;
	stats.passed = 0;
	stats.failed = 0;

	fd = 0;
	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (perror("open"), 1);
	printf("\033[1;01m\\______\033[0m \033[1;32mGNL TEST\033[0m \033[1;01m______/\033[0m\n");
	printf("\n\033[1;01m|- Test 1 :\033[0m %s\n", print_result(check_line(fd, "Hello\n", &stats)));
	printf("\033[1;01m|- Test 2 :\033[0m %s\n", print_result(check_line(fd, "World\n", &stats)));
	printf("\033[1;01m|- Test 3 :\033[0m %s\n", print_result(check_line(fd, NULL, &stats)));
	clear_gnl(fd);
	close(fd);
	printf("\n\033[1;01m\\______\033[0m \033[1;32mGNL MAIN\033[0m \033[1;01m______/\033[0m\n\n");
	print_file("main.txt");
	printf("\n\033[1;01m|--------------------|\033[0m\n");
	printf("\n\033[1;01mTotal :\033[0m %d\n", stats.total);
	printf("\033[1;01mPassed :\033[0m \033[1;32m%d\033[0m\n", stats.passed);
	printf("\033[1;01mFailed :\033[0m \033[1;31m%d\033[0m\n", stats.failed);
	printf("\n\033[1;01m|-[\033[0m \033[0m \033[1;32mTESTS COMPLETE\033[0m \033[1;01m]-|\033[0m\n");
	printf("\n");
	return (0);
}
