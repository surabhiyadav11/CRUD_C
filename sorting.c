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
            if (arr[j] > arr[j + 1])//compare two elements current and next of current
            {
                temp = arr[j];//store in temp
                arr[j] = arr[j + 1]; //swap
                arr[j + 1] = temp;// store new value
            }
        }
    }

    printf("Array sorted using Bubble Sort.\n");
    display();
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
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    printf("Array sorted using Selection Sort.\n");
    display();
}

void insertionSort()
{
    int i, j, temp;
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    for (i = 1; i < n; i++)
    //i=2 
    {
        temp = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
    printf("Array sorted using Insertion Sort.\n");
    display();
}

void merge(int low, int mid, int high)
{
    int temp[MAX];
    int i = low, j = mid + 1, k = low;
//      i= lower firsr // j// k = lower
    while (i <= mid && j <= high)
    {
        if (arr[i] < arr[j])//comaring fisrt elemrnt of both arrays
        {
            temp[k++] = arr[i++];// did added 
        }
        else
        {
            temp[k++] = arr[j++];// both inceresed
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

void quickSort(int low, int high)//last element as pivot
{
    int i, j, pivot, temp;
    if (low < high)//low=0;; high=5;; pivot==arr[5]==3
    //i= to track elemrnts smaller then pivot
    //j= cheks each element one by one
    {
        pivot = arr[high];//se;ect last element as pivot
        i = low - 1;

        for (j = low; j < high; j++)
        {
            if (arr[j] < pivot)//if current is smaller than pivot move left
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
        if(arr[i] == value)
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
        if(arr[mid] == value)//if 60 == 40 ======no
        {
            printf("value found at this index = %d\n", mid);
            return;
        }
        else if(value < arr[mid]) //60< 40 =======no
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
            printf("Array sorted using Merge Sort.\n");
            display();
            break;

        case 5:
            quickSort(0, n - 1);
            printf("Array sorted using Quick Sort.\n");
            display();
            break;

        case 6:
            linearsearch();
            break;

        case 7:
            bubbleSort();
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


void quickSort(int lowerbound, int upperbound)
{
    int i, j, pivot, temp;

    if (lowerbound < upperbound)
    {
        pivot = arr[lowerbound];
        i = lowerbound;
        j = upperbound;

        while (i < j)
        {
            while (arr[i] <= pivot)
                i++;

            while (arr[j] > pivot)
                j--;

            if (i < j)
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[lowerbound];
        arr[lowerbound] = arr[j];
        arr[j] = temp;

        quickSort(lowerbound, j - 1);
        quickSort(j + 1, upperbound);
    }
}