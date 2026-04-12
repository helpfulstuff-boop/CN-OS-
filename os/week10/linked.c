#include <stdio.h>
#include <stdlib.h>

struct node {
    int block;
    struct node *next;
};

int main() {
    int n, size, i, j;
    int free_blocks[100] = {0};  

    printf("Enter number of files: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter size of file %d: ", i + 1);
        scanf("%d", &size);

        struct node *head = NULL, *tail = NULL;
        int count = 0;

        for (j = 0; j < 100 && count < size; j++) {
            if (free_blocks[j] == 0) {

                struct node *newnode = (struct node*)malloc(sizeof(struct node));
                newnode->block = j;
                newnode->next = NULL;

                if (head == NULL) {
                    head = newnode;
                    tail = newnode;
                } else {
                    tail->next = newnode;
                    tail = newnode;
                }

                free_blocks[j] = 1;
                count++;
            }
        }

        if (count < size) {
            printf("Not enough free blocks\n");
            continue;
        }

        printf("File %d blocks: ", i + 1);
        struct node *temp = head;
        while (temp != NULL) {
            printf("%d ", temp->block);
            temp = temp->next;
        }
        printf("\n");
    }

    return 0;
}