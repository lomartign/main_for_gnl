#include "tester.h"

void	update_stats(t_stats *stats, int result)
{
	if (result == 1)
	{
		stats->passed += 1;
		stats->total += 1;
	}
	else
	{
		stats->failed += 1;
		stats->total += 1;
	}
}
