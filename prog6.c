#include<stdio.h>

int main()
{
    int rollno,sub1,sub2,sub3,total;
    float avg;
    char name[20];

    printf("Enter Roll.no: ");
    scanf("%d",&rollno);

    printf("Enter Name: ");
    scanf("%s",&name);

    printf("Enter Sub-1 marks: ");
    scanf("%d",&sub1);
    
    printf("Enter Sub-2 marks: ");
    scanf("%d",&sub2);
    
    printf("Enter Sub31 marks: ");
    scanf("%d",&sub3);

    total=sub1+sub2+sub3;
    avg=total/3;

    printf("\nTotal marks obtained: %d",total);
    printf("\nAvg: %.2f",avg);

    if(avg>=80)
    {
        printf("\nGRADE-A");
    }
    else if(avg>=60)
    {
        printf("\nGRADE-B");
    }
    else if(avg>=50)
    {
        printf("\nGRADE-C");
    }
    else
    {
        printf("\nPASS CLASS");
    }

    return 0;
}