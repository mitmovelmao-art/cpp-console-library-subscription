#include "processing.h"

int process(Report* array[], int size)
{
        int max_minutes = 0;
        for (int i = 0; i < size; i++)
        {
            int start = array[i]->start.hour * 60 + array[i]->start.minute;
            int end = array[i]->end.hour * 60 + array[i]->end.minute;
            int duration = end - start;
            if (duration > max_minutes)
            {
                max_minutes = duration;
            }
        }
        return max_minutes;
}