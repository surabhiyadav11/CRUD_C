#include <stdio.h>
#define MAX 100
int arr[MAX], n;
void display()
{
    int i;
    printf("\nSorted Array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}
void bubbleSort()
{
    int i, j, temp;

    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }

    for (i = 0; i < n - 1; i++)//if n=4 loop runs 3 passes
    {
        for (j = 0; j < n - 1 - i; j++)//compare adjacent elemnets
        {
            if (a[j] > a[j + 1])//compare two elements current and next of current
            {
                temp = a[j];//store in temp
                a[j] = a[j + 1]; //swap
                a[j + 1] = temp;// store new value
            }
        }
    }

    printf("Array sorted using Bubble Sort.\n");
}

void selectionSort()
//a[0]=30;
//a[1]=10
//a[2]=20
//n=3
{
    int i, j, min, temp;
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    for (i = 0; i < n - 1; i++)
    {
        min = i;//assume a[0] is the smallest element
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
            //first comparison
            //10<30 == true
            //so min is 1
            {
                min = j;
            }
        }
        //swapping normal code here smallest with another one
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
    printf("Array sorted using Selection Sort.\n");
}

void insertionSort()
{
    int i, j, temp;
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    // 4  5  10 1  6  2  array
    // 0  1  2  3  4  5 idx
    for (i = 1; i < n; i++)
    //i=2 
    {
        temp = a[i]; //temp = a[10]
        j = i - 1;//j=2-1 == 1
        // j-1 = 1 will start from 1
        while (j >= 0 && a[j] > temp)//a[j]=1 andd temp=10
        //j=1 > 1 &&  5 > 10 
        // true && false === false
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;//a[j+1] == j[1+1] == 2
        //so temp will be j[2] == 10
    }
    printf("Array sorted using Insertion Sort.\n");
}

void merge(int low, int mid, int high)
{
    int temp[MAX];
    int i = low, j = mid + 1, k = low;

    while (i <= mid && j <= high)
    {
        if (arr[i] < arr[j])
        {
            temp[k++] = arr[i++];
        }
        else
        {
            temp[k++] = arr[j++];
        }
    }

    while (i <= mid)
    {
        temp[k++] = arr[i++];
    }

    while (j <= high)
    {
        temp[k++] = arr[j++];
    }

    for (i = low; i <= high; i++)
    {
        arr[i] = temp[i];
    }
}

void mergeSort(int low, int high)
{
    int mid;

    if (low < high)
    {
        mid = (low + high) / 2;

        mergeSort(low, mid);
        mergeSort(mid + 1, high);

        merge(low, mid, high);
    }
}

void quickSort(int low, int high)
{
    int i, j, pivot, temp;

    if (low < high)
    {
        pivot = arr[high];
        i = low - 1;

        for (j = low; j < high; j++)
        {
            if (arr[j] < pivot)
            {
                i++;

                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;

        quickSort(low, i);
        quickSort(i + 2, high);
    }
}

void linearsearch()
{
    int value, i;

    if(n == 0)
    {
        printf("array is empty\n");
        return;
    }

    printf("enter value to search\n");
    scanf("%d", &value);

    for (i=0; i<n; i++)
    {
        if(a[i] == value)
        {
            printf("value found at this index = %d\n", i);
            return;
        }
    }

    printf("NOT FOUND\n");
}


void binarySearch()
//a[]= 10 20 30 40 50 60 70
//     0  1  2  3  4  5  6
{
    int value, low, high, mid;
    //value = element want to finad
    // low = idx of first element in current search range
    // high = idx of last element in current search range
    // mid idx of middle element

    if(n == 0)
    {
        printf("array is empty\n");
        return;
    }

    printf("enter value to search\n");
    scanf("%d", &value);//60

    low = 0;//low=0
    high = n - 1;//high=7-1=6

    while(low <= high)//0<6
    {
        mid = (low + high) / 2; //mid = 3 == 40

        if(a[mid] == value)//if 60 == 40 ======no
        {
            printf("value found at this index = %d\n", mid);
            return;
        }
        else if(value < a[mid]) //60< 40 =======no
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    printf("NOT FOUND\n");
}
int main()
{
    int i, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid array size!\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    do
    {
        printf("\n----- SORTING AND SEARCHING MENU -----\n");
        printf("1. Bubble Sort\n");
        printf("2. Selection Sort\n");
        printf("3. Insertion Sort\n");
        printf("4. Merge Sort\n");
        printf("5. Quick Sort\n");
        printf("6. Linear Search\n");
        printf("7. Binary Search\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            bubbleSort();
            break;

        case 2:
            selectionSort();
            break;

        case 3:
            insertionSort();
            break;

        case 4:
            mergeSort(0, n - 1);
            display();
            break;

        case 5:
            quickSort(0, n - 1);
            display();
            break;

        case 6:
            linearSearch();
            break;

        case 7:
            binarySearch();
            break;

        case 8:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Try again.\n");
        }

    } while (choice != 8);

    return 0;
}