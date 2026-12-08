#ifndef TESTER_H
# define TESTER_H

# include "../get_next_line.h"
# include <fcntl.h>
# include <stdio.h>

typedef struct s_stats
{
	int	total;
	int	passed;
	int	failed;
}	t_stats;


int		check_line(int fd, char *exepected, t_stats *stats);
void	update_stats(t_stats *stats, int result);
void	print_file(char *filename);
char	*print_result(int result);
void	clear_gnl(int fd);

#endif
