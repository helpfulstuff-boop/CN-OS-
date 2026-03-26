#include <stdio.h>
#include <string.h>

int main() {
    char data[20], key[20], temp[30], rem[30];
    int dataLen, keyLen, i, j;

    printf("Enter data bit string: ");
    scanf("%s", data);

    printf("Enter key bit string: ");
    scanf("%s", key);

    dataLen = strlen(data);
    keyLen = strlen(key);

    strcpy(temp, data);

    for (i = dataLen; i < dataLen + keyLen - 1; i++) {
        temp[i] = '0';
    }
    temp[i] = '\0';

    strcpy(rem, temp);

    for (i = 0; i <= dataLen - 1; i++) {
        if (rem[i] == '1') {
            for (j = 0; j < keyLen; j++) {
                if (rem[i + j] == key[j])
                    rem[i + j] = '0';
                else
                    rem[i + j] = '1';
            }
        }
    }

    printf("Remainder: ");
    for (i = dataLen; i < dataLen + keyLen - 1; i++) {
        printf("%c", rem[i]);
    }

    printf("\nFinal Codeword: ");
    printf("%s", data);
    for (i = dataLen; i < dataLen + keyLen - 1; i++) {
        printf("%c", rem[i]);
    }

    printf("\n");

    return 0;
}