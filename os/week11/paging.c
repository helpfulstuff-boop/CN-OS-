#include <stdio.h>

int main() {
    int page_table[10];
    int num_pages, page_size;
    int i;

    printf("Enter number of pages: ");
    scanf("%d", &num_pages);

    printf("Enter page size: ");
    scanf("%d", &page_size);

    printf("Enter frame number for each page:\n");
    for (i = 0; i < num_pages; i++) {
        printf("Page %d -> Frame: ", i);
        scanf("%d", &page_table[i]);
    }

    int logical_address;
    printf("Enter logical address: ");
    scanf("%d", &logical_address);

    int page_number = logical_address / page_size;
    int offset = logical_address % page_size;

    if (page_number >= num_pages) {
        printf("Invalid page number\n");
    } else {
        int frame_number = page_table[page_number];

        int physical_address = (frame_number * page_size) + offset;

        printf("Page Number: %d\n", page_number);
        printf("Offset: %d\n", offset);
        printf("Frame Number: %d\n", frame_number);
        printf("Physical Address: %d\n", physical_address);
    }

    return 0;
}