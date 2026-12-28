// Recursion Factorial

// #include <stdio.h>
// long long int fact(int n)
// {
//     if(n==0) return 1;
//     return n*fact(n-1);
// }
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     printf("%lld",fact(n));

//     return 0;
// }
// #include <stdio.h>
// long long int sum(int n)
// {
//     if(n==0) return 0;
//     return n+sum(n-1);
// }
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     printf("%lld",sum(n));

//     return 0;
// }
#include <stdio.h>
long long int sum(int a[], int n)
{
    if(n==0) return 0;
    return a[n-1]+sum(a,n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("%lld",sum(a,n));

    return 0;
}

// #include <stdio.h>
// long long int sum(int a[], int n)
// {
//     if(n==0){
//         return a[0];
//     }
//     long long int ans=a[n]+sum(a,n-1);
//     return ans;
// }
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int a[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
//     long long int ans=sum(a,n-1);

//     return 0;
// }