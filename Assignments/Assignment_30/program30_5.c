//Accept n number from user and return product of all odd elements
// Input:N:6
// elements:15 66 3 70 10 88
// output:45
// input:N:6
// elements:44 66 72 70 10 88
// output:0

#include<stdio.h>
#include<stdlib.h>
int Product(int Arr[],int iLength)
{
    int iCnt=0;
    int iCount=0;
    int iProduct=1;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2!=0)
        {
            iProduct=iProduct*Arr[iCnt];
            iCount++;
        }
    }
    if(iCount==0)
    {
        return 0;
    }
    return iProduct;
}
int main()
{
    int iSize=0,iCnt=0,iRet=0;
    int *p=NULL;

    printf("Enter number of elemeents:");
    scanf("%d",&iSize);

    if(iSize<=0)
    {
        printf("Invalid number of elements");
        return -1;

    }
    p=(int *)malloc(iSize *sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate the memory");
        return -1;

    }
    printf("Enter %d elements:\n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter element %d:",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iRet=Product(p,iSize);

    printf("Product of odd elements :%d\n",iRet);

    free(p);

    return 0;
}
