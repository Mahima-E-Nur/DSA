int insert_last(int array[], int length)
{
    int item;
    printf("Enter new item:\n");
    scanf("%d", &item);
    array[length] = item;
    return length + 1;
}

int insert_specific(int array[],int length,int pos)
{
  int item;
  printf("Enter new item:\n");
  scanf("%d", &item);
  for (int i = length-1; i>=pos; i--)
  {
    array[i+1]=array[i];
  }
  array[pos]=item;
  return length+1;  
}

int delete_last(int array[],int length)
{
   int delete_item=array[length-1];
   printf("%d is deleted\n", delete_item);
   return length-1;
}

int delete_specific(int array[],int length,int pos)
{
  int deleted_item=array[pos];
  for (int i = pos; i < length; i++)
  {
    array[i]=array[i+1]; 
  }
  printf("%d is deleted from %d position\n", deleted_item, pos);
  return length-1;
}

void travarse_array(int array[],int start,int end)
{
  for (int i = start; i < end; i++)
  {
    printf("%d ", array[i]);
  }  
  printf("\n");
}

void linear_search(int array[], int length)
{
    printf("Enter item to search:\n");
    int item=0;
    scanf("%d", &item);

    int count = 0;

    for (int i = 0; i < length; i++)
    {
        if (array[i] == item)
        {
            printf("Item found at position %d\n", i);
            count++;
        }
    }

    if (count == 0)
    {
        printf("Item not found\n");
    }
    else
    {
        printf("Total occurrences: %d\n", count);
    }
}


void asc(int array[],int length)
{
  int temp;
  for (int i = 0; i < length; i++)
  {
    for (int j = i; j < length; j++)
    {
      if (array[i]>array[j])
      {
        temp=array[j];
        array[j]=array[i];
        array[i]=temp;
      }
    }
  }
}

void dsc(int array[],int length)
{
  int temp;
  for (int i = 0; i < length; i++)
  {
    for (int j = i; j < length; j++)
    {
      if (array[i]<array[j])
      {
        temp=array[j];
        array[j]=array[i];
        array[i]=temp;
      }
    }
  }
}

void display_array(int array[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}
