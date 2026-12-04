#include <stdio.h>
int main(){
    int salary;
    int experience;
    int performancerating;
    int bonus;
    float totalsalary;

    printf("Enter your Salary: ");
    scanf("%d", &salary);

    printf("Enter your Experience: ");
    scanf("%d", &experience);

    printf("Enter your Performance Rating: ");
    scanf("%d", &performancerating);

    bonus = (salary > 50000 && performancerating < 5) ? salary*0:
            (experience >= 5 && performancerating >= 8) ? salary*0.2:
            (experience >= 3 && performancerating >= 6) ? salary*0.1:
            (salary*0.05);

    totalsalary = salary + bonus;

    printf("%0.2f\n", totalsalary);

    return 0;
            
}