#include"header.h"
void stud_save(sll *ptr)
{
if (ptr==0)
{
printf("no node is found\n");
return ;
}
FILE *fp;
fp=fopen("student.data","w");
while(ptr)
{
fprintf (fp,"%d%s%f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
fclose(fp);
}

