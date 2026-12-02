//accept N numbers from user and return frequency of 11 from it 
// Input: N:6
// Elements: 85 66 3 15 93 88
// output:0
// input: N: 6
// elements: 85 11 3 15 11 111
// output:2

#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[],int iLength)
{  
    int iCnt=0;
    int iCount=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            iCount++;
        }
    }
    return iCount;
}
int main()
{
    int iSize=0,iRet=0,iCnt=0;

    int *p =NULL;
    

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter elements:\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
         scanf("%d", &p[iCnt]);
    }
    
    iRet=Frequency(p,iSize);

    printf("frequency of 11 is:%d\n",iRet);
    free(p);

    return 0;



}