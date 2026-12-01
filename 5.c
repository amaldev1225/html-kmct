#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function to insert a node
void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nMemory allocation failed!");
        return;
    }

    printf("\nEnter the element: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }

    printf("\nNode inserted successfully!");
}

// Function to delete a node
void delete()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nDoubly Linked List is Empty!");
    }
    else
    {
        temp = head;

        printf("\nDeleted element is: %d", temp->data);

        head = head->next;

        if (head != NULL)
        {
            head->prev = NULL;
        }

        free(temp);
    }
}

// Function to display the linked list
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nDoubly Linked List is Empty!");
    }
    else
    {
        temp = head;

        printf("\nDoubly Linked List:\n");
        printf("NULL <-> ");

        while (temp != NULL)
        {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }

        printf("NULL");
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n\n===== DOUBLY LINKED LIST =====");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting the program...");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.");
        }
    }

    return 0;
}

