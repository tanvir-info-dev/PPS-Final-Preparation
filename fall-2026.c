// 3-a

// #include <stdio.h>
// int main()
// {
//     int n,f=0;
//     scanf("%d",&n);
//     int a[n][n];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
//     for(int i=0;i<n && f==0;i++){
//         for(int j=0;j<n-1;j++){
//             if(a[i][j]==0 && a[i][j+1]==0){
//                 printf("Yes");
//                 f=1;
//                 break;
//             }
//         }
//     }
//     if(f==0) printf("No");

//     return 0;
// }

// 3-b

// #include <stdio.h>
// void eat(int t,int i){
//     if(t%2!=0) printf("Tanvir eats\n");
//     else printf("Mushfiq eats\n");
//     if(i==5) return;
//     eat(++t,++i);
// }
// int main()
// {
//     char c;
//     int t=0;
//     scanf("%c",&c);
//     if(c=='T') t=1;
//     eat(t,1);

//     return 0;
// }

// 3-c

// #include <stdio.h>
// int main()
// {
//     char M[1000],T[1000];
//     scanf("%s%s",M,T);
//     int m,t,f=0;
//     for(m=1;M[m]!='\0';m++){}
//     for(t=1;T[t]!='\0';t++){}
//     if(m==t){
//         for(int i=0;i<m;i++){
//             if(M[i]!=T[i]){
//                 printf("No");
//                 f=1;
//                 break;
//             }
//         }
//         if(f==0){
//             printf("Yes");
//         }
//     }
//     else{
//         printf("No");
//     }

//     return 0;
// }

// 3-d

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int a[n][n];
//     long long int sum=0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&a[i][j]);
//             sum=sum+a[i][j];
//         }
//     }
//     double avg=(double)sum/(n*n);
//     if(avg>8.75) printf("Yes");
//     else printf("No");

//     return 0;
// }

// 3-e

// #include <stdio.h>
// #include <limits.h>
// struct Movie
// {
//     int ID;
//     char Name[1000];
//     int Duration;
//     char Language[1000];
// };
// int main()
// {
//     struct Movie a[5];
//     int mn=INT_MAX;
//     for(int i=0;i<5;i++){
//         scanf("%d %s %d %s",&a[i].ID,a[i].Name,&a[i].Duration,a[i].Language);
//         if(a[i].Duration<mn){
//             mn=a[i].Duration;
//         }
//     }
//     for(int i=0;i<5;i++){
//         if(a[i].Duration==mn){
//             printf("%s\n",a[i].Name);
//         }
//     }

//     return 0;
// }