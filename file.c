
#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char data[100];
    int choice;

    do
    {
        printf("\n1. Create File");
        printf("\n2. Write in File");
        printf("\n3. Read File");
        printf("\n4. Update File");
        printf("\n5. Delete File");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                fp = fopen("file.txt", "w");

                if(fp == NULL)
                    printf("File not created");
                else
                {
                    printf("File created successfully");
                    fclose(fp);
                }
                break;

            case 2:
                fp = fopen("file.txt", "w");

                printf("Enter data: ");
                scanf(" %[^\n]", data);

                fprintf(fp, "%s", data);
                fclose(fp);

                printf("Data written successfully");
                break;

            case 3:
                fp = fopen("file.txt", "r");

                if(fp == NULL)
                    printf("File not found");
                else
                {
                    while(fgets(data, 100, fp) != NULL)
                    {
                        printf("%s", data);
                    }
                    fclose(fp);
                }
                break;

            case 4:
                fp = fopen("file.txt", "a");

                printf("Enter data to update: ");
                scanf(" %[^\n]", data);

                fprintf(fp, "\n%s", data);
                fclose(fp);

                printf("File updated successfully");
                break;

            case 5:
                if(remove("file.txt") == 0)
                    printf("File deleted successfully");
                else
                    printf("File not found");
                break;

            case 6:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
