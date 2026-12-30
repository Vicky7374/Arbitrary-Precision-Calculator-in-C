#include"header.h"



int validate_n_store(char* argv,Dlist** head,Dlist** tail)
{
    int len=strlen(argv);
    for(int i=0;i<len;i++)
    {
        if(isdigit(argv[i]) || argv[0]=='+' || argv[0]=='-')
        {
            //no problem
        }else
        return FAILURE;
    }
    
    //printf("%d",num);
   for (int i = len - 1; i >= 0; i--)
   {
      if(argv[i]=='+')//why to store plus remove it
      continue;
      insert_first(head, tail, argv[i] - '0'); // for - ascii is 45 so (45-48=-3)
   }
    //print_list(*head);
    return SUCCESS;
}