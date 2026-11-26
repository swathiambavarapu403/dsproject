#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}sll;
void stud_add(sll **);
void stud_del(sll **);
void stud_show(sll *);
void stud_mod(sll *);
void stud_save(sll *);
void stud_sort(sll *);
void stud_delall(sll **);
void stud_rev(sll *);
void stud_Exit(sll *);
void read_file(sll **);
