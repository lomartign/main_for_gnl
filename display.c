#include "tester.h"

char	*print_result(int result)
{
	if (result == 1)
		return ("\033[1;32m[OK]\033[0m");
	else
		return ("\033[1;31m[KO]\033[0m");
}
