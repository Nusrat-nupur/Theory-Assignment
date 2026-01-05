
#include <stdio.h>
#include <string.h>

int minNumberOfIntervals(char* tasks, int n)
{
    int freq[26] = {0};
    int len = strlen(tasks);

    for (int i = 0; i < len; i++)
    {
        freq[tasks[i] - 'A']++;
    }

    int max_freq = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > max_freq)
            max_freq = freq[i];
    }


    int count_max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] == max_freq)
            count_max++;
    }

    int intervals = (max_freq - 1) * (n + 1) + count_max;
    return (intervals > len) ? intervals : len;
}

int main()
{
    printf("%d\n", minNumberOfIntervals("AAABBB", 2));

    printf("%d\n", minNumberOfIntervals("ACABDB", 1));

    printf("%d\n", minNumberOfIntervals("AAABBB", 3));

    return 0;
}
