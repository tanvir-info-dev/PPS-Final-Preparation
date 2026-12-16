#include <stdio.h>
#include <string.h>
int main()
{
    char s[10000];
    scanf("%s",s);
    int f=0,fre[100]={0},len=strlen(s);
    for(int i=0;i<len;i++){
        fre[s[i]]++;
    }
    for(int i=0;i<len;i++){
        if(fre[s[i]]==1){
            printf("First non-repeating character: %c",s[i]);
            f=1;
            break;
        }
    }
    if(f==0){
        printf("No unique character");
    }

    return 0;
}