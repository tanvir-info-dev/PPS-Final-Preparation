#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000];
    scanf("%s",s);
    int f=0,len=strlen(s);
    for(int i=0,j=len-1;i<j;i++,j--){
        if(s[i]!=s[j]){
            printf("No");
            f=1;
            break;
        }
    }
    if(f==0){
        printf("Yes");
    }

    return 0;
}