#include "head.h"

int *read_arr(FILE *f, int *len, int *M)
{
	int A, current, capacity = 2, count = 0;
	int *arr;

	if (f == NULL) return NULL;

	if (fscanf(f, "%d %d", M, &A) != 2) return NULL;
	if (*M < 0 || *M > 30 || A < 0) return NULL;

	arr = (int *)malloc(capacity * sizeof(int));

	while (fscanf(f, "%d", &current) == 1)
	{
		++count;
		if (count > capacity)
		{
			capacity *= 2;
			arr = (int *)realloc(arr, capacity * sizeof(int));
		}
		arr[count - 1] = current;
	}

	if (count < A)
	{
		free(arr);
		return NULL;
	}

	*len = count;
	return arr;
}