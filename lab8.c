#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL;

void create(int item)
{
    struct node *temp, *ptr, *parent = NULL;

    temp = (struct node*)malloc(sizeof(struct node));

    if(temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    temp->data = item;
    temp->left = NULL;
    temp->right = NULL;

    if(root == NULL)
    {
        root = temp;
        return;
    }

    ptr = root;

    while(ptr != NULL)
    {
        parent = ptr;

        if(item < ptr->data)
            ptr = ptr->left;
        else if(item > ptr->data)
            ptr = ptr->right;
        else
        {
            printf("Duplicate element\n");
            free(temp);
            return;
        }
    }

    if(item < parent->data)
        parent->left = temp;
    else
        parent->right = temp;
}

void inorder(struct node *ptr)
{
    if(ptr != NULL)
    {
        inorder(ptr->left);
        printf("%d ", ptr->data);
        inorder(ptr->right);
    }
}

void preorder(struct node *ptr)
{
    if(ptr != NULL)
    {
        printf("%d ", ptr->data);
        preorder(ptr->left);
        preorder(ptr->right);
    }
}

void postorder(struct node *ptr)
{
    if(ptr != NULL)
    {
        postorder(ptr->left);
        postorder(ptr->right);
        printf("%d ", ptr->data);
    }
}

int main()
{
    int n, i, item;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &item);
        create(item);
    }

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    return 0;
}
