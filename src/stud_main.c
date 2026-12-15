#include"student.h"

int main()
{
/*struct student *headptr=0;
int c;
char ch;
//read_file(&headptr);*/
    struct student *headptr = 0;
    int c;
    char ch;

    printf("Program started\n");
    fflush(stdout);

    printf("Calling read_file\n");
    fflush(stdout);

    read_file(&headptr);

    printf("read_file completed\n");
    fflush(stdout);
while(1){
printf(" ******** STUDENT RECORD MENU ******** \n");
printf("a/A : Add new record\n"
  "d/D : Delete a record\n"
  "s/S : Show the list\n"
  "m/M : Modify a record\nv/V : Save records\n"
  "e/E : Exit\n"
  "t/T : Sort the list\n"
  "l/L : Delete all the records\n"
  "r/R : Reverse the list\n\n"
  "Enter your choice:\n");
  scanf(" %c",&ch);
  ch=tolower(ch);
  switch(ch){
    case 'a':stud_add(&headptr);break;
    case 'd':stud_del(&headptr);break;
    case 's':stud_show(headptr);break;
    case 'm':stud_mod(&headptr);break;
    case 'v':stud_save(headptr);break;
    case 'l':stud_Delall(&headptr);
    printf("All records have been deleted.\n");
    break;

    case 'r':reverse_list(&headptr);break;
    case 't':stud_sort(&headptr);break;
    case 'e':stud_exit(&headptr);break;
    default:printf("Invalid choice\n");
  }

}
}