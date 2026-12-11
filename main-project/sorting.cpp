#include "sorting.h"

int get_duration(const Report* item)
{
	int start = item->start.hour * 60 + item->start.minute;
	int end = item->end.hour * 60 + item->end.minute;
	return end - start;
}

void sift_down(Report* array[], int size, int root)
{
	while (true)
	{
		int smallest = root;
		int left = 2 * root + 1;
		int right = 2 * root + 2;

		if (left < size && get_duration(array[left]) < get_duration(array[smallest]))
		{
			smallest = left;
		}
		if (right < size && get_duration(array[right]) < get_duration(array[smallest]))
		{
			smallest = right;
		}
		if (smallest == root)
		{
			break;
		}

		Report* tmp = array[root];
		array[root] = array[smallest];
		array[smallest] = tmp;
		root = smallest;
	}
}


void heap_sort_by_duration_desc(Report* array[], int size)
{
	for (int i = size / 2 - 1; i >= 0; i--)
	{
		sift_down(array, size, i);
	}

	for (int end = size - 1; end > 0; end--)
	{
		Report* tmp = array[0];
		array[0] = array[end];
		array[end] = tmp;
		sift_down(array, end, 0);
	}
}