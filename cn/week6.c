#include <stdio.h>

int main() {
    int i;
    int count = 1;
    int ssthresh = 8;   // threshold
    int cwnd = 1;       // congestion window

    printf("Under Congestion Control Simulation\n");

    for (i = 1; i <= 10; i++) {
        printf("Round %d: cwnd = %d\n", i, cwnd);

        if (cwnd < ssthresh) {
            // Slow Start Phase
            cwnd = cwnd * 2;
        } else {
            // Congestion Avoidance
            cwnd = cwnd + 1;
        }

        count++;

        if (count == 6) {
            printf("Packet loss occurred!\n");
            ssthresh = cwnd / 2;
            cwnd = 1;
        }
    }

    return 0;
}