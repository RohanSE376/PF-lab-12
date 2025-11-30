#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d",&n);

    int *a = malloc(n*sizeof(int));
    for(int i=0;i<n;i++) scanf("%d",&a[i]);

    int new;
    scanf("%d",&new);

    a = realloc(a,(n+new)*sizeof(int));
    for(int i=n;i<n+new;i++) scanf("%d",&a[i]);

    for(int i=0;i<n+new;i++) printf("%d ",a[i]);

    free(a);
    return 0;
}

