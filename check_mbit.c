#include "head.h"

int check_mbit(int *arr, int len, int M)
{
	int i, j, k = 0;
	int min, first = -1, last = -1;
	int min_left = 0, min_right = 0, has_left = 0, has_right = 0;

	for (i = 0; i < len; i++)
	{
		if ((((unsigned int)arr[i] >> M) & 1u) == 0u)
		{
			k++;
			if (first == -1)
			{
				min = arr[i];
				first = i;
				last = i;
			}
			else if (arr[i] < min)
			{
				min = arr[i];
				first = i;
				last = i;
			}
			else if (arr[i] == min)
			{
				last = i;
			}
		}
	}

	if (k < 3) return len;

	if (first < last)
	{
		for (i = len - 1; i > first; i--)
		{
			if (i < last && ((((unsigned int)arr[i] >> M) & 1u) == 0u))
			{
				for (j = i; j < len - 1; j++) arr[j] = arr[j + 1];
				len--;
			}
		}
	}
	else
	{
		for (i = 0; i < first; i++)
		{
			if ((((unsigned int)arr[i] >> M) & 1u) == 0u)
			{
				if (!has_left || arr[i] < min_left) min_left = arr[i];
				has_left = 1;
			}
		}

		for (i = first + 1; i < len; i++)
		{
			if ((((unsigned int)arr[i] >> M) & 1u) == 0u)
			{
				if (!has_right || arr[i] < min_right) min_right = arr[i];
				has_right = 1;
			}
		}

		if (has_left && has_right && min_left == min_right)
		{
			for (j = first; j < len - 1; j++) arr[j] = arr[j + 1];
			len--;
		}
	}

	return len;
}