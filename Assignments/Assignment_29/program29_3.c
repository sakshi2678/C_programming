//Accept N numbers from user check whther that number contains 11 in it or not
// Input:N:6
// Elements:85 66 11 80 93 88
// output:11 is present
// input:N:6
// Elements:85 66 3 80 93 88
// output:11 is absent

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0


typedef int BOOL;

BOOL Check(int Arr[],int iLength)
{ 
   int iCnt=0;
   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if(Arr[iCnt]==11)
    {
        return TRUE;
    }
    

   }
   return FALSE;

}
int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int *p =NULL;
    BOOL bRet=FALSE;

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
    
    bRet=Check(p,iSize);
    if(bRet==TRUE)
    {
          printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }
    free(p);

    return 0;



}