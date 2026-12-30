#include "header.h"


int main(int argc,char *argv[])
{
    Dlist *head1=NULL; //for operator one
    Dlist *tail1=NULL;
    Dlist *head2=NULL; //for operator second
    Dlist *tail2=NULL;
    Dlist *head3=NULL; //for result
    Dlist *tail3=NULL;

   
    if(argc!=4)
    {
        printf("INvalid Input");
        return FAILURE;
    }
    //now validate
    if(validate_n_store(argv[1],&head1,&tail1)==SUCCESS && validate_n_store(argv[3],&head2,&tail2)==SUCCESS)
    {
        printf("\nVALIDATE AND STORE DONE\n");
        printf("OUTPUT: ");
        switch(argv[2][0])// sir was telling for addition and all make new file
        {
            case '+':addition_function(&head1,&tail1,&head2,&tail2,&head3,&tail3);
                     print_list(head3);
                     break;
            case '-':subtraction_function(&head1,&tail1,&head2,&tail2,&head3,&tail3);
                     print_list(head3);
                     break;
            case 'x':multiplication_function(&head1,&tail1,&head2,&tail2,&head3,&tail3);
                     print_list(head3);
                     break;
            case '/':division_function(head1,tail1,head2,tail2,&head3,&tail3);
                     print_list(head3);
                     break;
            default:printf("\nINvalid INPUT");
                break;
        }
    }else{
        printf("INVALID INPUT (FAILURE)\n");
         return FAILURE;
    }
    
}