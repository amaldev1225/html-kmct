#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Function to insert an element
void enqueue()
{
    int value;

    if ((rear + 1) % SIZE == front)
    {
        printf("\nCircular Queue is Full!\n");
    }
    else
    {
        printf("\nEnter the element to insert: ");
        scanf("%d", &value);

        if (front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % SIZE;
        }

        queue[rear] = value;

        printf("\n%d inserted successfully!\n", value);
    }
}

// Function to delete an element
void dequeue()
{
    if (front == -1)
    {
        printf("\nCircular Queue is Empty!\n");
    }
    else
    {
        printf("\nDeleted element is: %d\n", queue[front]);

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % SIZE;
        }
    }
}

// Function to display elements
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nCircular Queue is Empty!\n");
    }
    else
    {
        printf("\nElements in Circular Queue are:\n");

        i = front;

        while (1)
        {
            printf("%d\t", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }

        printf("\n");
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n\n===== CIRCULAR QUEUE USING ARRAY =====\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting the program...\n");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}

