// 3-a

// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     char s[1000];
//     scanf("%s",s);
//     int len=strlen(s),f=0;
//     for(int i=0;i<len;i++){
//         if(s[i]>=48 && s[i]<=57){
//             printf("Invalid Tag");
//             f=1;
//             break;
//         }
//     }
//     if(f==0){
//         printf("Valid Tag");
//     }
    
//     return 0;
// }

// 3-b

#include <stdio.h>
void print(int a[],int n)
{
    if(n<0) return;
    printf("%d ",a[n]);
    print(a,n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    print(a,n-1);

    return 0;
}