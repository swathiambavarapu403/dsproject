#include"header.h"
void stud_delall(sll **ptr)
{
if (*ptr==0)
{
printf ("no nodes found");
return ;
}
sll *del;
del=*ptr;
while(del)
{
*ptr=del->next;
free(del);
del=*ptr;
}
}
