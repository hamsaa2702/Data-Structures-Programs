#include<stdio.h>
#include<stdlib.h>
struct node {
    int row, col,value;
    struct node *prev , *next;
};
struct node *head = NULL, *tail = NULL;
void insert(int r, int c, int v) {
        struct node *new_node = (struct node *)malloc(sizeof(struct node));
        new_node->row = r;
        new_node->col = c;
        new_node->value = v;
        new_node->prev = NULL;
        new_node->next = NULL;
        new_node->next = tail;
        if(head == NULL) 
            head = new_node;
        else 
            tail->next = new_node;
        tail = new_node;
}
void display(int a [10][10], int m, int n) {
    struct node *temp = head;
    while (temp != NULL) {
        a[temp->row][temp->col] = temp->value;
        temp = temp->next;
    }
    printf("The matrix is:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (temp != NULL && temp->row == i && temp->col == j) {
                printf("%d ", temp->value);
                temp = temp->next;
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }
}
int main() {
    int a [10][10] = {0}, m, n, i, j, v;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &v);
            if (v != 0) {
                insert(i, j, v);
            }
        }
    }
    display(a, m, n);
    return 0;
}