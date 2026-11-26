#include"header.h"
void stud_sort(sll *ptr)
{
int i,j,c=0;
sll *p1=ptr,*p2,*t,t1;
char op;
printf ("N/n:sort with name\n P/p:sort with percentage\n");
scanf (" %c",&op);
op=tolower(op);
t=ptr;
while(t)
{
c++;
t=t->next;
}
if (op=='n')
{
for (i=0;i<c-1;i++)
{
p2=p1->next;
for (j=0;j<c-1-i;j++)
{
if (strcmp(p1->name,p2->name)>0)
{
t1.rollno=p1->rollno;
strcpy(t1.name,p1->name);
  t1.percentage=p1->percentage;
  
  p1->rollno=p2->rollno;
  strcpy(p1->name,p2->name);
  p1->percentage=p2->percentage;
  
  p2->rollno=t1.rollno;
  strcpy(p2->name,t1.name);
  p2->percentage=t1.percentage;
  }
  p2=p2->next;
  }
 p1=p1->next;
 }
 }
else if (op=='p')
{
for (i=0;i<c-1;i++)
{
p2=p1->next;
for (j=0;j<c-1-i;j++)
{
if (p1->percentage < p2->percentage)
{
t1.rollno=p1->rollno;
strcpy(t1.name,p1->name);
t1.percentage=p1->percentage;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage=p2->percentage;

p2->rollno=t1.rollno;
strcpy(p2->name,t1.name);
p2->percentage=t1.percentage;
}
p2=p2->next;
}
p1=p1->next;
}
}
}












