#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float marks;
};
int main(){
    struct Student s1={101,"stefan",89.5};
    printf("ID:%d\n",s1.id);
    vf
    printf("Name:%s\n",s1.name);
    printf("Marks:%f\n\n",s1.marks);

     struct Student s2={102,"damon",75.5};
    printf("ID:%d\n",s2.id);
    printf("Name:%s\n",s2.name);
    printf("Marks:%f\n\n",s2.marks);

     struct Student s3={103,"elena",91.5};
    printf("ID:%d\n",s3.id);
    printf("Name:%s\n",s3.name);
    printf("Marks:%f\n\n",s3.marks);
    return 0;
}
