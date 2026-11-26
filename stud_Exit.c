#include"header.h"
void stud_Exit(sll *ptr)
{
char op;
sll *p1;
printf ("S/s:save and exit\n");
printf ("E/e:exit without saving\n");
scanf (" %c",&op);
op=tolower(op);
if (op=='s')
{
stud_save(ptr);
while(ptr)
{
p1=ptr;
ptr=ptr->next;
free(p1);
}
exit(0);
}
else if (op=='e')
{
exit(0);
}
}
void read_file(sll **ptr)
{
FILE *fp=fopen("student.data","r");
if (fp==0)
{
return ;
}
sll *new=*ptr;
while(1)
{
new=malloc(sizeof(sll));
if (new==0)
{
break;
}
if ((fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage))!=3)
{
free(new);
break;
}
else
{
new->next=0;
if (*ptr==0)
{
*ptr=new;
}
else
{
sll *last=*ptr;
while(last->next)
last=last->next;
last->next-new;
}
}
}
fclose(fp);
}
