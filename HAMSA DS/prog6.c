#include<stdio.h>
#include<stdlib.h>

struct node {
    int row, col,data;
    struct node *prev , *next;
};

struct node *head = NULL;

void insert(int r, int c, int d) {
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    new_node->row = r;
    new_node->col = c;
    new_node->data = d;
    new_node->prev = NULL;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
    } else {
        struct node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        new_node->prev = temp;
        temp->next = new_node;
    }
}

void display(int m, int n) {
    struct node *temp = head;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (temp != NULL && temp->row == i && temp->col == j) {
                printf("%d ", temp->data);
                temp = temp->next;
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }
}

int main() {
    int m, n, i, j, d;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &d);
            if (d != 0) {
                insert(i, j, d);
            }
        }
    }
    display(m, n);
    return 0;
}
