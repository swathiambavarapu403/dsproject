#include"header.h"
void stud_del(sll **ptr)
{
int i,j,n,flag=0,p,m,c=0;
char op;
printf("R/r:enter roll number to delete\n");
printf("N/n:enter name to delete\n");
scanf (" %c",&op);
op=tolower(op);
if (op=='r')
{
sll *del;
printf ("enter the rollno\n");
scanf ("%d",&n);
del=*ptr;
flag=0;
while(del)
{
i=del->rollno;
if (i==n)
{
flag=1;
*ptr=del->next;
free(del);
del=*ptr;
}
else 
{
ptr=&del->next;
del=del->next;
}
}
if (flag==0)
printf ("rollno is invalid");
}
else if(op=='n')
{
printf ("enter the name");
char *k;
char ch[30];
scanf ("%s",ch);
sll *del,*p1;
p1=*ptr;
while(p1)
{
k=p1->name;
if ((strcmp(ch,k))==0)
{
c++;
printf ("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
}
p1=p1->next;
}
if (c>1)
{
printf ("enter the rollno\n");
scanf ("%d",&m);
sll*p2=*ptr;
while(p2)
{
p=p2->rollno;
if (p==m)
{
*ptr=p2->next;
free(p2);
p2=*ptr;
}
else
{
ptr=&p2->next;
p2=p2->next;
}
}
}
}
}
