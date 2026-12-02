//accept N numbers from user and accept one another numbaser as no,return index of last occurrence of that No
// Input:N:6
// No:66
// Elements:85 66 3 66 93 88
// output:3
// Input:N:6
// NO:93
// Elements:85 66 3 66 93 88
// Output:4
// Input:N:6
// NO:12
// Elements:85 11 3 15 11 111
// output:-1

#include<stdio.h>
#include<stdlib.h>
int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt=0;
    int iPos=-1;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            iPos=iCnt;
        }
    }
    return iPos;

}
int main()
{
    int iSize=0,iRet=0,iCnt=0,iValue=0;
    int *p=NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    printf("Enter the number to search: ");
    scanf("%d", &iValue);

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

   iRet=LastOcc(p, iSize, iValue);

   if(iRet==-1)
   {
    printf("There is no such number");
   }
   else{
    printf("Last occurence of number is %d",iRet);
   }
   free(p);

   return 0;
   
}