#include <stdio.h>
int main(){
    int permissions;

    printf("Write the Permission Value: ");
    scanf("%d", permissions);

    (permissions & 1) ? printf("Read: Yes\n") : printf("Read: No\n");
    (permissions & 2) ? printf("Wrtie: Yes\n") : printf("Write: No\n");
    (permissions & 4) ? printf("Execute: Yes\n") : printf("Execute: No\n");
    (permissions & 8) ? printf("Delete: Yes\n") : printf("Delete: No\n");

    return 0;
}