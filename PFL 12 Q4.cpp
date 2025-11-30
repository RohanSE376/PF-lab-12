#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d",&n);

    float *a = malloc(n*sizeof(float));
    for(int i=0;i<n;i++) scanf("%f",&a[i]);

    float total=0;
    for(int i=0;i<n;i++) total+=a[i];
    printf("%.2f\n",total);

    int extra;
    scanf("%d",&extra);

    a = realloc(a,(n+extra)*sizeof(float));
    for(int i=n;i<n+extra;i++) scanf("%f",&a[i]);

    total=0;
    for(int i=0;i<n+extra;i++) total+=a[i];
    printf("%.2f",total);

    free(a);
    return 0;
}

