
// Asending order using Bubble sort.
#include<stdio.h>
int main()
{
    int nums[] = {5,2,9,1,7};
    int len = sizeof(nums)/sizeof(nums[0]);

    for(int i=0; i<len; i++)
    {
        for(int j=0; j<len-i-1; j++)
        {
            if(nums[j] > nums[j+1])
            {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }
    printf("Asending order Array is:\n");
    for(int i=0; i<len; i++)
    {
        printf("%d ",nums[i]);
    }
}

// Using Qsort the Asending sorted array
#include<stdio.h>
#include<stdlib.h>
int compare(const void *a, const void *b)
{
    return (*(int*)a - *(int*)b);
}
int main()
{
    int nums[] = {5,2,9,1,7};
    int len = sizeof(nums)/sizeof(nums[0]);

    qsort(nums,len,sizeof(int),compare);

    printf("After sorted the Asending Array:\n");
    for(int i=0; i<len; i++)
    {
        printf("%d ",nums[i]);
    }

}































