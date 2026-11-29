#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
   char str1[20], str2[20];
   int ch,i,j;

   do
   {
      printf("\MENU");
      printf("\n...........\n");
      printf("1. Find Length of string");
      printf("\n2. Concatenate string");
      printf("\n3. Copy string");
      printf("\n4. Compare string");
      printf("\n5. Exit");

      printf("\n...........\n");
      printf("\nEnter choice: ");
      scanf("%d", &ch);

      switch (ch)
      {
         case 1:
         printf("Enter String: ");
         scanf("%s", str1);
         i=strlen(str1);
         printf("Length of String: %d\n\n",1);
         break;

         case 2:
         printf("Enter First String: ");
         scanf("%s", str1);
         printf("Enter Second String: ");
         scanf("%s", str2);
         strcpy(str1, str2):
         printf("String After Concatenation: %s\n\n", stri);

         case 3:
         printf("Enter String 1: ");
         scanf("%s", str1);
         printf("Enter String?: ");
         scanf("%s", str2);
         printf("\nString Before Copted:\nString=\"%s\",String?=\"%s\"\n", stri, str2);
         strcpy(str2, str1);
         printf(......\n”);
         printf("\"We are copying string string 1 to string 2\" \n");
         printf("............\n");
         printf("String After Copted:\nString=\"%s\", String?=\"%s\"\n\n",str1, str2);
         break;

         case 4:
         printf("Enter First String: ");
         scanf("%s", str1);
         printf("Enter Second String: ");
         scanf("%s", str2);
         j=strcmp(str1, str2);
         if (j==0)
         {
            printf("Strings are Same\n\n");
         }
         else
         {
            printf("Strings are Not Same\n\n");
         }
         break;

         case 5
         exit (0);
         break;

         default:
         printf("Invalid choice, Please Entèr Valid Input. \n\n");
      }
   }
     
while (ch!=5);
return 0;
}
