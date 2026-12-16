#include <stdio.h>
struct Employee
{
    int ID;
    char Name[1000];
    int Salary;
};

int main()
{
    int n;
    long long int sum=0;
    scanf("%d",&n);
    struct Employee a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i].ID);
        scanf("%s",a[i].Name);
        scanf("%d",&a[i].Salary);
        sum=sum+a[i].Salary;
    }
    double avg=(double)sum/n;
    printf("Average Salary = %.2lf\n",avg);
    printf("Employees earning above average:\n");
    for(int i=0;i<n;i++){
        if(a[i].Salary>avg){
            printf("%s\n",a[i].Name);
        }
    }

    return 0;
}