#include"header.h"
void stud_rev(sll *ptr)
{
if (ptr==0)
{
printf ("no nodes");
return ;
}
int c=0,i,j;
sll *t,*p;
t=ptr;
while(t)
{
c++;
t=t->next;
}
for (i=0;i<c;i++)
{
p=ptr;
for (j=0;j<c-1-i;j++)
p=p->next;
printf ("%d %s %f\n",p->rollno,p->name,p->percentage);
}
}
