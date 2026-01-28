#include<stdio.h>
typedef struct{ // struct-define structure; typedef- avoids the use of struct often.
int emp_id;
char name[30];
float salary;
}
Employee;
int main(){
    Employee e1 ={1001,"Enzo",45000.50};
    printf("Employee ID:%d\n",e1.emp_id);
    printf("Name: %s\n",e1.name);
    printf("Salary: %2f\n\n", e1.salary);

     Employee e2 ={1002,"Bonnie",50000.50};
    printf("Employee ID:%d\n",e2.emp_id);
    printf("Name: %s\n",e2.name);
    printf("Salary: %2f\n\n", e2.salary);

     Employee e3 ={1001,"Caroline",55000.50};
    printf("Employee ID:%d\n",e3.emp_id);
    printf("Name: %s\n",e3.name);
    printf("Salary: %2f\n\n", e3.salary);
    return 0;
}
