#include"header.h"
void stud_add(sll **ptr)
{
int r=1;
sll *new;
printf ("enter name\n");
new=malloc(sizeof(sll));
scanf ("%s%f",new->name,&new->percentage);
if (new->percentage < 0.0f || new->percentage > 100.0f)
{
printf ("invalid number\n");
free(new);
return ;
}
sll *p1,*p2;
while(1)
{
p1=*ptr;
while(p1!=0)
{
if (p1->rollno==r)
{
r++;
break;
}
p1=p1->next;
}
if (p1==0)
break;
}
new->rollno=r;
p1=*ptr;
p2=0;
while(p1!=0&&p1->rollno<r)
{
p2=p1;
p1=p1->next;
}
if (p2==0)
{
new->next=*ptr;
*ptr=new;
}
else
{
p2->next=new;
new->next=p1;
}
}
