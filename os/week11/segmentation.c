#include <stdio.h>

struct segment {
    int base;
    int limit;
};

int main() {
    int n, i;
    int seg_no, offset, physical_address;

    printf("Enter number of segments: ");
    scanf("%d", &n);

    struct segment seg[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter base for segment %d: ", i);
        scanf("%d", &seg[i].base);

        printf("Enter limit for segment %d: ", i);
        scanf("%d", &seg[i].limit);
    }

    printf("\nEnter segment number: ");
    scanf("%d", &seg_no);

    printf("Enter offset: ");
    scanf("%d", &offset);

    if (seg_no < n) {
        if (offset < seg[seg_no].limit) {
            physical_address = seg[seg_no].base + offset;
            printf("\nPhysical Address = %d\n", physical_address);
        } else {
            printf("\nError: Offset exceeds segment limit (Segmentation Fault)\n");
        }
    } else {
        printf("\nError: Invalid segment number\n");
    }

    return 0;
}