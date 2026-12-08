#include "tester.h"

void	update_stats(t_stats *stats, int result)
{
	stats->total++;
	if (result == 1)
		stats->passed++;
	else
		stats->failed++;
}
