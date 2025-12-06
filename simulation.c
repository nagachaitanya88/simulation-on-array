#include <stdio.h>
#define MAX 5

int main() {
    int arr[MAX];
    int size = 0;
    int choice, val;

    while (1) {
        printf("\n--- Simple Array Simulation ---\n");
        printf("1. Insert Value\n");
        printf("2. Delete Last Value\n");
        printf("3. Display Array\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (size == MAX) {
                printf("Array is full!\n");
            } else {
                printf("Enter value: ");
                scanf("%d", &val);
                arr[size++] = val;   
                printf("Inserted.\n");
            }
        }

        else if (choice == 2) {
            if (size == 0) {
                printf("Array is empty!\n");
            } else {
                size--;              
                printf("Last value deleted.\n");
            }
        }

        else if (choice == 3) {
            if (size == 0) {
                printf("Array is empty!\n");
            } else {
                printf("Array contents: ");
                for (int i = 0; i < size; i++)
                    printf("%d ", arr[i]);
                printf("\n");
            }
        }

        else if (choice == 4) {
            printf("Exiting...\n");
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}

