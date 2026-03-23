#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>
#include <math.h>
int *twosum(int *nums, int numsize, int target, int *returnsize)
{
    for (int i = 0; i < numsize; ++i)
    {
        for (int j = i + 1; j < numsize; ++j)
        {
            if (nums[i] + nums[j] == target)
            {
                int *ret = malloc(sizeof(int) * 2);
                ret[0] = i;
                ret[1] = j;
                *returnsize = 2;
                return ret;
            }
        }
    }
    return NULL;
}

int main(void)
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int nums[] = {3, 6, 7, 10};
    int target = 9;
    int returnsize;
    int *result = twosum(nums, 4, target, &returnsize);
    if (result != NULL && returnsize == 2)
    {
        printf("您找到的索引是: [%d, %d]",result[0],result[1]);
        free(result);
    }
    else
    {
        printf("没有找到符合条件的数");
    }
    return 0;
}
