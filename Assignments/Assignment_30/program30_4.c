//Accept N numbers from user and accept Range,display all elements from that range
// Input:N:6
// Start:60
// End:90
// Elements:85 66 3 76 93 88
// output:66 76 88
// input:N:6
// start:30
// end:50
// elements:85 66 3 76 93 88

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt=0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>=iStart && Arr[iCnt]<=iEnd)
        {
            printf("%d",Arr[iCnt]);
        }
        
    }
}
int main()
{
int iSize=0,iCnt=0;
int iStart=0,iEnd=0;
int *p=NULL;

printf("Enter number of elements:");
scanf("%d",&iSize);

if(iSize<=0)
{
    printf("Invalid number of elements");
    return -1;
}
 printf("Enter starting range: ");
    scanf("%d", &iStart);

    printf("Enter ending range: ");
    scanf("%d", &iEnd);

    if(iStart > iEnd)
    {
        printf("Invalid range");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Elements within the range are: \n");
    Range(p, iSize, iStart, iEnd);

    free(p);

    return EXIT_SUCCESS;
}
