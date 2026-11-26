#include"header.h"
void stud_mod(sll *ptr)
{
int i,j,n,t1,c=0,flag=0,s=0,n2,temp;
float f;
char op;
 printf ("R/r:search by rollno\n");
 printf ("N/n:search by name\n");
 printf ("P/p:search by percentage\n");
 scanf (" %c",&op);
 op=tolower(op);
 if (op=='r')
 {
 printf ("enter the rollno\n");
 scanf ("%d",&n);
 sll *k=ptr;
 while(k)
 {
 i=k->rollno;
 if (i==n)
 {
 flag=1;
 printf ("%d %s %f\n",k->rollno,k->name,k->percentage);
 printf ("enter the name\n");
 scanf ("%s",k->name);
 printf ("enter the percentage\n");
 scanf ("%f",&k->percentage);
 }
 k=k->next;
 }
 if (flag==0)
 printf ("rollno is not found\n");
 }
 else if (op=='n')
{
 char ch[30];
 char*t;
 sll *temp;
 printf ("enter the name\n");
 scanf ("%s",ch);
 sll *p1=ptr;
 while(p1)
 {
 t=p1->name;
if ((strcmp(ch,t))==0)
 {
 c++;
 printf ("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
 }
 p1=p1->next;
 }
 if (c>1)
 {
 printf ("enter the rollno\n");
scanf ("%d",&t1);
temp=ptr;
while(temp)
{
if (temp->rollno==t1)
{
printf ("enter the name\n");
scanf ("%s",temp->name);
printf ("enter the percentage\n");
scanf ("%f",&temp->percentage);
}
temp=temp->next;
 }
 }
 else if(c==1)
 {
 temp=ptr;
 char name[20];
scanf ("%s",name);
 while(temp)
 {
if(strcmp(temp->name,name)==0)
{
printf ("enter the name and percentage\n");
scanf ("%s %f",temp->name,&temp->percentage);
 }
 temp=temp->next;
 }
 }
 else
 printf ("record is not found\n");
 }
 else if(op=='p')
 {
 sll *p2=ptr;
 sll *temp;
 printf ("enter the percentage\n");
 scanf ("%f",&f);
 c=0;
 while(p2)
 {
if (p2->percentage==f)
 {
 c++;
 n2=p2->rollno;
 printf ("%d %s %f\n",p2->rollno,p2->name,p2->percentage);
 }
 p2=p2->next;
 }
 if (c>1)
 {
 printf ("enter the rollno\n");
 scanf ("%d",&n2);
 }
 temp =ptr;
 flag=0;
 while(temp)
 {
 if (temp->rollno==n2)
 {
 printf ("enter the name\n");
 scanf ("%s",temp->name);
 printf ("enter the percentage\n");
 scanf ("%f",&temp->percentage);
 flag=1;
 break;
 }
 temp=temp->next;
 }
 if (flag==0)
printf("record is not found\n");
 }
}
