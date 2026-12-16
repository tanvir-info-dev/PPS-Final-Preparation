#include <stdio.h>
int main()
{
    int r,c;
    scanf("%d%d",&r,&c);
    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    long long int sum=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==0 || i==r-1){
                sum=sum+a[i][j];
            }
            else if(j==0 || j==c-1){
                sum=sum+a[i][j];
            }
        }
    }
    printf("Boundary sum = %lld",sum);

    return 0;
}