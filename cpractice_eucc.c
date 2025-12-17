#include<stdio.h>
#include<stdlib.h>
#include"array.h"

int main()
{
  int array[100],choice=0,length=0,pos=0;
  printf("Enter initial array length: ");
  scanf("%d", &length);

  printf("Enter %d elements:\n", length);
  for (int i = 0; i < length; i++) 
  {
    scanf("%d", &array[i]);
  }

  while(1)
  {
    printf("----Select Operations----\n");
    printf("-------------------------\n");
    printf("----1=Insertation on last position----\n");
    printf("----2=Insertation at Specific position----\n");
    printf("----3=Delete from last position----\n");
    printf("----4=Delete specific position----\n");
    printf("----5=Traversing the array----\n");
    printf("----6=Linear search for an item----\n");
    printf("----7=Sorting asending or decending order----\n");
    printf("----8=Merging A1 and A2----\n");
    printf("----9=Dispaly----\n");
    printf("----0=Exit----\n");
    printf("---------------------------\n");

    printf("Enter your choice: \n");
    scanf("%d",&choice);

    switch (choice)
    {
    case 0:
      exit(0);
      break;
    case 1:
      printf("----Your Choice=1----\n");
      printf("----Insert at last position----\n");
      length=insert_last(array,length);
      break;
    case 2:
      printf("----Your Choice=2----\n");
      printf("----Insert at specific position----\n");
      printf("Enter the position: \n");
      scanf("%d",&pos);

      if (pos>=0 && pos<length)
      {
        length=insert_specific(array,length,pos);
      }
      else if (pos==-1 || pos== length)
      {
        length=insert_last(array,length);
      }
      else{
        printf("Wrong position\n");
      }
       break;
    case 3:
      printf("----Your Choice=3----\n");
      printf("----Delete from last position----\n");
      length=delete_last(array,length);
      break;
    case 4:
      printf("----Your Choice=4----\n");
      printf("----Delete from specific position----\n");
      printf("Enter the position: ");
      scanf("%d",&pos);
      length=delete_specific(array,length,pos);
      break;
    case 5:
      printf("----Your Choice=5----\n");
      printf("----Travarsing the array----\n");
      int start,end;
      printf("Enter the start: ");
      scanf("%d",&start);
      printf("Enter the end  : ");
      scanf("%d",&end);
      travarse_array(array,start,end);   
      break;
    case 6:
      printf("----Your Choice=6----\n");
      printf("----Linear search----\n");
      linear_search(array,length);
      break;
    case 7:
      printf("----Your Choice=7----\n");
      printf("----Sorting----\n");

      int choice;
      printf("Enter 1 for asc and 2 for dsc:");
      scanf("%d",&choice);
      if (choice==1)
      {
        asc(array,length);
      }
      else if (choice==2)
      {
        dsc(array,length);
      }
      else{
        printf("Wrong choice.\n");
      }
      break;
    case 9:
      printf("----Your Choice=9----\n");
      printf("----Display Array----\n");
      display_array(array,length);
      break;
  
    }
  }

  return 0;
}