#include <stdio.h>

int main() {
    float v[3] = {1.5, 2.5, 3.5};
    float *p = v;
    int i;

    for (i = 0; i < 3; i++) {
        printf("%.1f ", *(p + i));
    }

    return 0;
}