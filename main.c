#include "head.h"

int main(void)
{
	FILE *f, *fout;
	int *arr;
	int M, len, i;

	f = fopen("input.txt", "r");
	if (f == NULL) return -1;

	fout = fopen("output.txt", "w");
	if (fout == NULL)
	{
		fclose(f);
		return -1;
	}

	arr = read_arr(f, &len, &M);
	if (arr == NULL)
	{
		fclose(f);
		fclose(fout);
		return -1;
	}
	fclose(f);

	len = check_mbit(arr, len, M);
	sort(arr, len, M);

	for (i = 0; i < len; i++)
	{
		if (i > 0) fprintf(fout, " ");
		fprintf(fout, "%d", arr[i]);
	}

	free(arr);
	fclose(fout);
	return 0;
}