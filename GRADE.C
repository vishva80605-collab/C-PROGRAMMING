#include <stdio.h>
int main()
{
int choice,Roll_Number;
int Subject_1,Subject_2,Subject_3,Subject_4,Subject_5;
int Total_Mark;
float Avarage;
char Grade;
char Student_Name[30];

do
{
printf("STUDENT MARK  MANAGMENT SYSTEM\n");
printf("_______________________________\n");
printf("1.Enter Student Detials\n");
printf("2.Calculate Result\n");
printf("3.Display Result\n");
printf("4.Exit\n");
printf("Enter Your Choice:\n");
scanf("%d",&choice);
switch(choice)
{
case 1:
{
printf("STUDENT DETIALS\n");
printf("ENTER YOUR choice:1\n");
printf("ENTER YOUR Roll Number:\n");
scanf("%d",&Roll_Number);
printf("ENTER YOUR Student Name:\n");
scanf("%s",&Student_Name);

printf("Enter Subject 1 Mark:\n");
scanf("%f",&Subject_1);
printf("Enter Subject 2 Mark:\n");
scanf("%f",&Subject_2);
printf("Enter Subject 3 Mark:\n");
scanf("%f",&Subject_3);
printf("Enter Subject 4 Mark:\n");
scanf("%f",&Subject_4);
printf("Enter Subject 5 Mark:\n");
scanf("%f",&Subject_5);
break;
}
case 2:
{
Total_Mark =Subject_1+Subject_2+Subject_3+Subject_4+Subject_5;
Avarage =Total_Mark/5;

if(Avarage>=90 && Avarage<=100)
{
Grade='A';
}
else if(Avarage>=80 && Avarage<=89)
{
Grade='B';
}
else if(Avarage>=70 && Avarage<=79)
{
Grade='C';
}
else if(Avarage>=60 && Avarage<=69)
{
Grade='D';
}
else
{
Grade='F';
}
break;
}

case 3:
{
printf("STUDENT RESULT\n");
printf("---------------\n");
printf("Roll Number:%d\n",Roll_Number);
printf("Name:%s\n",Student_Name);
printf("Total:",Total_Mark);
printf("Average:.%.2f",Avarage);
printf("Grade:%c",Grade);

if(Avarage>=35)
{
printf("Pass");
}
else
{
printf("fail");
}
break;
}

case 4:
{
printf("THIS PROGRAM IS EXIT");
break;
}
}
}while(choice !=4);
return 0;
}
