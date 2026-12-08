#include "tester.h"

char	*print_result(int result)
{
	if (result == 1)
		return ("\033[1;32m[OK]\033[0m");
	else
		return ("\033[1;31m[KO]\033[0m");
}

void	print_file(char *filename)
{
	int		fd;
	int		i;
	char	*line;

	i = 1;
	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		perror("open");
		return ;
	}
	line = get_next_line(fd);
	while (line)
	{
		printf("\033[1;01m%d : \033[0m", i);
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
		i++;
	}
	close(fd);
}
