#include"header.h"
int main()
{
sll *head=NULL;
char op;
while(1)
{
printf ("a/A:add_new_record\n d/D:delete_a_record\n s/S:show_the_list\n m/M:modify_a_record\n v/V:save_records\n e/E:_Exit\n t/T:sort_the_list\n l/L:delete_all_the_records\n r/R:reverse_the_list\n");
printf ("enter your choice\n");
scanf (" %c",&op);
op=tolower(op);
switch(op)
{
case'a': stud_add(&head);break;
case 'd':stud_del(&head);break;
case 's':stud_show(head);break;
case 'm':stud_mod(head);break;
case 'v':stud_save(head);break;
case 'e':printf ("S/s: save and exit\n E/e:exit without saving\n");
         char op;
	 scanf (" %c",&op);
	 if (op=='S'||op=='s')
	 {
	 stud_save(head);
	 exit (0);
	 }
	 else if(op=='E'||op=='e')
	 {
	 exit (0);
	 }
	 else
	 printf ("invalid option\n");break;
case 't':stud_sort(head);break;
case 'l':stud_delall(&head);break;
case 'r':stud_rev(head);break;
default :printf("invalid option\n");
}
}
return 0;
}



