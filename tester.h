#ifndef TESTER_H
# define TESTER_H

# include "../get_next_line.h"
# include <fcntl.h>
# include <stdio.h>

typedef struct	s_stats
{
	int	total;
	int	passed;
	int	failed;
}	t_stats;


void	update_stats(t_stats *stats, int result);
int		check_line(int fd, char *exepected);
char	*print_result(int result);

#endif
