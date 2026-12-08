#ifndef TESTER_H
# define TESTER_H

# include "../get_next_line.h"
# include <fcntl.h>
# include <stdio.h>

int		check_line(int fd, char *exepected);
char	*print_result(int result);

#endif
