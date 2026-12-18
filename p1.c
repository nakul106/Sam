#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void insert() {
    int x;
    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &x);

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;
    q[rear] = x;
}

void delete() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element = %d\n", q[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display() {
    int i;
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }

    printf("Queue elements: ");
    i = front;

    while (1) {
        printf("%d ", q[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int ch;

    while (1) {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}   pr222222222222222222222222222222222222222222222






#include <stdio.h>
#include <stdlib.h>

struct node {
    char usn[20], name[30], prog[20], phone[15];
    int sem;
    struct node *next;
};

struct node *head = NULL;

struct node *create() {
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));

    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter USN: ");
    scanf("%19s", n->usn);

    printf("Enter Name: ");
    scanf("%29s", n->name);

    printf("Enter Programme: ");
    scanf("%19s", n->prog);

    printf("Enter Semester: ");
    scanf("%d", &n->sem);

    printf("Enter Phone: ");
    scanf("%14s", n->phone);

    n->next = NULL;
    return n;
}

void insertFront() {
    struct node *n = create();
    n->next = head;
    head = n;
}

void insertEnd() {
    struct node *n = create();
    struct node *t;

    if (head == NULL) {
        head = n;
        return;
    }

    t = head;
    while (t->next != NULL)
        t = t->next;

    t->next = n;
}

void deleteFront() {
    struct node *t;

    if (head == NULL) {
        printf("List Empty\n");
        return;
    }

    t = head;
    head = head->next;
    free(t);
    printf("Deleted from front\n");
}

void deleteEnd() {
    struct node *t;

    if (head == NULL) {
        printf("List Empty\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    t = head;
    while (t->next->next != NULL)
        t = t->next;

    free(t->next);
    t->next = NULL;
    printf("Deleted from end\n");
}

void display() {
    struct node *t = head;
    int count = 0;

    if (head == NULL) {
        printf("List Empty\n");
        return;
    }

    while (t != NULL) {
        printf("\nUSN: %s Name: %s Programme: %s Sem: %d Phone: %s\n",
               t->usn, t->name, t->prog, t->sem, t->phone);
        count++;
        t = t->next;
    }

    printf("Total nodes = %d\n", count);
}

int main() {
    int ch, n, i;

    while (1) {
        printf("\n1.Create SLL\n2.Display and Count\n");
        printf("3.Insert End\n4.Delete End\n");
        printf("5.Insert Front\n6.Delete Front\n7.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter number of students: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++)
                    insertFront();
                break;

            case 2: display(); break;
            case 3: insertEnd(); break;
            case 4: deleteEnd(); break;
            case 5: insertFront(); break;
            case 6: deleteFront(); break;
            case 7: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}         p3333333333333333333333333333333333333333333


#include <stdio.h>
#include <stdlib.h>

struct node {
    char ssn[20], name[30], dept[20];
    char desig[20], phone[15];
    float sal;
    struct node *prev, *next;
};

struct node *head = NULL, *tail = NULL;

struct node *create() {
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));

    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter SSN: ");
    scanf("%19s", n->ssn);

    printf("Enter Name: ");
    scanf("%29s", n->name);

    printf("Enter Department: ");
    scanf("%19s", n->dept);

    printf("Enter Designation: ");
    scanf("%19s", n->desig);

    printf("Enter Salary: ");
    scanf("%f", &n->sal);

    printf("Enter Phone: ");
    scanf("%14s", n->phone);

    n->prev = n->next = NULL;
    return n;
}

void insertFront() {
    struct node *n = create();

    if (head == NULL)
        head = tail = n;
    else {
        n->next = head;
        head->prev = n;
        head = n;
    }
}

void insertEnd() {
    struct node *n = create();

    if (tail == NULL)
        head = tail = n;
    else {
        tail->next = n;
        n->prev = tail;
        tail = n;
    }
}

void deleteFront() {
    struct node *t;

    if (head == NULL) {
        printf("DLL Empty\n");
        return;
    }

    t = head;
    head = head->next;

    if (head == NULL)
        tail = NULL;
    else
        head->prev = NULL;

    free(t);
    printf("Deleted from front\n");
}

void deleteEnd() {
    struct node *t;

    if (tail == NULL) {
        printf("DLL Empty\n");
        return;
    }

    t = tail;
    tail = tail->prev;

    if (tail == NULL)
        head = NULL;
    else
        tail->next = NULL;

    free(t);
    printf("Deleted from end\n");
}

void display() {
    struct node *t = head;
    int count = 0;

    if (head == NULL) {
        printf("DLL Empty\n");
        return;
    }

    while (t != NULL) {
        printf("\nSSN: %s Name: %s Dept: %s Designation: %s Salary: %.2f Phone: %s\n",
               t->ssn, t->name, t->dept, t->desig,
               t->sal, t->phone);

        count++;
        t = t->next;
    }

    printf("Total employees = %d\n", count);
}

void reverseDisplay() {
    struct node *t = tail;

    if (tail == NULL) {
        printf("DLL Empty\n");
        return;
    }

    printf("Deque in reverse: ");
    while (t != NULL) {
        printf("%s ", t->ssn);
        t = t->prev;
    }
    printf("\n");
}

int main() {
    int ch, n, i;

    while (1) {
        printf("\n1.Create DLL\n2.Display and Count\n");
        printf("3.Insert End\n4.Delete End\n");
        printf("5.Insert Front\n6.Delete Front\n");
        printf("7.Display Forward (Deque)\n");
        printf("8.Display Reverse (Deque)\n9.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter number of employees: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++)
                    insertEnd();
                break;

            case 2: display(); break;
            case 3: insertEnd(); break;
            case 4: deleteEnd(); break;
            case 5: insertFront(); break;
            case 6: deleteFront(); break;
            case 7: display(); break;
            case 8: reverseDisplay(); break;
            case 9: return 0;
            default: printf("Invalid Choice\n");
        }
    }
}

p4 44444444444444444444444444444444444444444444

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *insert(struct node *root, int x) {
    if (root == NULL) {
        struct node *n;
        n = (struct node *)malloc(sizeof(struct node));

        if (n == NULL) {
            printf("Memory allocation failed\n");
            exit(1);
        }

        n->data = x;
        n->left = n->right = NULL;
        return n;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int search(struct node *root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return 1;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return 0;
}

int main() {
    struct node *root = NULL;

    int a[] = {6, 9, 5, 2, 8, 15, 24, 14, 7, 8, 5, 2};
    int i, ch, key;

    for (i = 0; i < 12; i++)
        root = insert(root, a[i]);

    while (1) {
        printf("\n1.Inorder\n2.Preorder\n");
        printf("3.Postorder\n4.Search\n5.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                inorder(root);
                printf("\n");
                break;

            case 2:
                preorder(root);
                printf("\n");
                break;

            case 3:
                postorder(root);
                printf("\n");
                break;

            case 4:
                printf("Enter key: ");
                scanf("%d", &key);

                if (search(root, key))
                    printf("Element Found\n");
                else
                    printf("Element Not Found\n");
                break;

            case 5: return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}p5555555555555555555555555555555555555555555555555555555555555555




#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *create() {
    int x;
    struct node *n;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    n = (struct node *)malloc(sizeof(struct node));

    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    n->data = x;

    printf("Enter left child of %d\n", x);
    n->left = create();

    printf("Enter right child of %d\n", x);
    n->right = create();

    return n;
}

int leaf(struct node *root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return leaf(root->left) + leaf(root->right);
}

int nonleaf(struct node *root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 0;

    return 1 + nonleaf(root->left) + nonleaf(root->right);
}

int total(struct node *root) {
    if (root == NULL)
        return 0;

    return 1 + total(root->left) + total(root->right);
}

int main() {
    struct node *root;

    printf("Create Binary Tree\n");
    root = create();

    printf("\nLeaf Nodes = %d\n", leaf(root));
    printf("Non-Leaf Nodes = %d\n", nonleaf(root));
    printf("Total Nodes = %d\n", total(root));

    return 0;
}