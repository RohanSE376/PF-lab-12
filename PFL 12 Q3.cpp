#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    scanf("%d",&n);

    char **s = malloc(n*sizeof(char*));
    for(int i=0;i<n;i++) {
        int len;
        scanf("%d",&len);
        s[i]=malloc((len+1)*sizeof(char));
        scanf("%s",s[i]);
    }

    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if(strcmp(s[i],s[j])>0) {
                char *t=s[i];
                s[i]=s[j];
                s[j]=t;
            }

    for(int i=0;i<n;i++) printf("%s\n",s[i]);

    for(int i=0;i<n;i++) free(s[i]);
    free(s);
    return 0;
}

