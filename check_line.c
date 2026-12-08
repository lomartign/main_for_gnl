#include "tester.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

int	check_line(int fd, char *exepected, t_stats *stats)
{
	char	*line;
	int		result;

	line = get_next_line(fd);
	result = 0;
	if (!line && !exepected)
		result = 1;
	else if (line && exepected)
	{
		if (ft_strcmp(line, exepected) == 0)
			result = 1;
	}
	free(line);
	update_stats(stats, result);
	return (result);
}

void	clear_gnl(int fd)
{
	char	*line;

	line = get_next_line(fd);
	while (line)
	{
		free(line);
		line = get_next_line(fd);
	}
}
