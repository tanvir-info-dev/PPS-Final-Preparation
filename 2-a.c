#include <stdio.h>
long long int sum(int a[],int n)
{
    if(n==0)
    {
        return 0;
    }
    long long int r=a[n-1]+sum(a,n-1);
    return r;
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
    }
    long long int ans=sum(a,n);
    printf("%lld",ans);
}