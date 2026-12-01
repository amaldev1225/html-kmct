#include <stdio.h>

#define MAX 100

int isMember(int set[], int n, int element)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (set[i] == element)
            return 1;
    }

    return 0;
}

int insertElement(int set[], int n, int element)
{
    if (n >= MAX || isMember(set, n, element))
        return n;

    set[n] = element;
    return n + 1;
}

int deleteElement(int set[], int n, int element)
{
    int i, j;

    for (i = 0; i < n; i++)
    {
        if (set[i] == element)
        {
            for (j = i; j < n - 1; j++)
                set[j] = set[j + 1];

            return n - 1;
        }
    }

    return n;
}

void display(int set[], int n)
{
    int i;

    printf("{ ");

    for (i = 0; i < n; i++)
        printf("%d ", set[i]);

    printf("}\n");
}

int readSet(int set[])
{
    int n, i, element;
    int size = 0;

    printf("Enter number of elements in Set B: ");
    scanf("%d", &n);

    if (n < 0 || n > MAX)
    {
        printf("Invalid size!\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &element);

        size = insertElement(set, size, element);
    }

    return size;
}

int setUnion(int A[], int nA, int B[],
             int nB, int result[])
{
    int i, k = 0;

    for (i = 0; i < nA; i++)
        k = insertElement(result, k, A[i]);

    for (i = 0; i < nB; i++)
        k = insertElement(result, k, B[i]);

    return k;
}

int setIntersection(int A[], int nA, int B[],
                    int nB, int result[])
{
    int i, k = 0;

    for (i = 0; i < nA; i++)
    {
        if (isMember(B, nB, A[i]))
            k = insertElement(result, k, A[i]);
    }

    return k;
}

int setDifference(int A[], int nA, int B[],
                  int nB, int result[])
{
    int i, k = 0;

    for (i = 0; i < nA; i++)
    {
        if (!isMember(B, nB, A[i]))
            k = insertElement(result, k, A[i]);
    }

    return k;
}

int main()
{
    int setA[MAX], setB[MAX];
    int result[2 * MAX];
    int nA = 0, nB, nR;
    int choice, element;

    while (1)
    {
        printf("\n--- SET OPERATIONS ---\n");
        printf("1. Insert into Set A\n");
        printf("2. Delete from Set A\n");
        printf("3. Search element in Set A\n");
        printf("4. Display Set A\n");
        printf("5. Union (A U B)\n");
        printf("6. Intersection (A n B)\n");
        printf("7. Difference (A - B)\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &element);

                if (nA >= MAX)
                    printf("Set is full!\n");
                else if (isMember(setA, nA, element))
                    printf("Element already exists!\n");
                else
                {
                    nA = insertElement(setA, nA, element);
                    printf("Element inserted successfully.\n");
                }
                break;

            case 2:
                printf("Enter element to delete: ");
                scanf("%d", &element);

                if (isMember(setA, nA, element))
                {
                    nA = deleteElement(setA, nA, element);
                    printf("Element deleted successfully.\n");
                }
                else
                    printf("Element not found!\n");
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &element);

                if (isMember(setA, nA, element))
                    printf("Element found in Set A.\n");
                else
                    printf("Element not found in Set A.\n");
                break;

            case 4:
                printf("Set A = ");
                display(setA, nA);
                break;

            case 5:
            case 6:
            case 7:
                nB = readSet(setB);

                if (choice == 5)
                {
                    nR = setUnion(setA, nA, setB, nB, result);
                    printf("A U B = ");
                }
                else if (choice == 6)
                {
                    nR = setIntersection(setA, nA, setB, nB, result);
                    printf("A n B = ");
                }
                else
                {
                    nR = setDifference(setA, nA, setB, nB, result);
                    printf("A - B = ");
                }

                display(result, nR);
                break;

            case 8:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

