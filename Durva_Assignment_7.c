#include <stdio.h>

struct Student
{
   int roll;
   int m1, m2, m3,
   char name [30];
   int total;
   float per;
};

int main()
{
   int i,n;

   printf(".....Student Information... ");
   printf("\nEnter the number of records: ");
   scanf("%d", &n);
   struct Student strarr[n];

   for (i=0; i<n; i++)
   {
      printf("\nEnter roll number of student: ");
      scanf("%d", &strarr[i].roll);
     
      printf("Enter marks of 3 subjects: ");
      scanf("%d%d%d", &strarr[1].m1, &strarr[1].m2, &strarr[i].m3);

      printf("Enter the name of student: ");
      scanf("%s", strarr[1].name);

      strarr[1].total =strarr[i].m1 + strarr[1].m2+ strarr[1].m3;
   }

   printf("\nRoll No | \tName | \tMarks| \tTotal | \tPer\n | \tResult |");

   for (i=0; i<n; i++)
   {
      printf("\n %d",strarr[i].roll);
      printf("\t\t\t");
      puts(strarr[i].name);
      printf("\t\t");
      printf("\t\t%d",strarr[i].m1);
      printf("\t%d",strarr[i].m2);
      printf("\t%d",strarr[i].m3);
      printf("\t\t%d",strarr[i].total);
      printf("\t\t%f", strarr[i].per);

      if (strarr[i].per<20)
      {
         printf("Pass");
      }
      else
      printf("Fail");
   }

return 0;
}


strarr[i].per = strarr[i].total/3;
