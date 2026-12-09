#include <stdio.h>
int main()
{
    float salary, exp, bon;
    scanf("%f %f", &salary, &exp);
    if (exp > 10)
    {
        bon = salary * 0.2;
    }
    else if (exp >= 5 && exp <= 10)
    {
        bon = salary * 0.1;
    }
    else
    {
        bon = salary * 0.05;
    }
    float final_salary = salary + bon;
    printf("------Employee Salary details------\n");
    printf("Basic Salary: %.2f\n", salary);
    printf("Bonus amount:%.2f\n", bon);
    printf("Final Salary: %.2f\n", final_salary);
}

