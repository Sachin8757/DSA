#include<stdio.h>
#include<stdlib.h>
#include<time.h>
struct node{
    struct node *prev;
    int data;
    struct node *next;
};


struct node *root=NULL;
struct node *root1=NULL;
struct node *root2=NULL;
void Single();
 void Double();
 void Circular();
 void sum1();
 void sum2();
 void sum3();
 void create1();
 void create2();
 void create3();
 void display1();
 void display2();
 void display3();
 void add1();
 void add2();
 void add3();
 void Count1();
 void Count2();
 void Count3();
 void Max1();
 void Max2();
 void Max3();
 void Delete1();
 void Delete2();
 void Delete3();
 void Search1();
 void Search2();
 void Search3();
 void Update1();
 void Update2();
 void Update3();
 void Back1();
 void Back2();
 void Back3();


void main(){
printf("\t\t\t\t\t\033[7;35m >>WELCOME TO DSA PROGRAM\033[0m\n");
printf("\t\t\t\t\t\033[0;31m >>BY THE CODER\033[0m\n");
sleep(001);
system("CLS");
    int ch=0;
    while(ch!=4){
        printf("\t\t\t\t\t\033[0;31m >>BY THE CODER\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|----------------------|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|1.Singly linked list  |\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|----------------------|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|2.Doubly linked list  |\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|----------------------|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|3.Circular linked list|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|----------------------|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|4.Exit                |\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|----------------------|\033[0m\n");
        printf("\t\t\t\t\t\033[0;33m|>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
        printf("\t\t\t\t\t\033[0;32m>>Choose any one\033[0m");
        scanf("\t\t\t\t\t%d",&ch);
        system("CLS");
        switch(ch){
            case 1:{
                Single();
                break;
            }
            case 2:{
                Double();
                break;
            }
            case 3:{
                Circular();
                break;
            }
            case 4:{
                exit(1);
                break;
            }
            default :
            printf("Enter right number\n");
        }
    }
}


void Single(){
    int ch1=0;
sleep(000001);
system("CLS");
    while(ch1!=10){
        printf("\t\t\t\t\t\033[0;31m >>BY THE CODER\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|1.create                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|2.Display                            |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|3.Add node                           |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|4.Sum total node                     |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|5.Count total node                   |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|6.Max vlue of total node             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|7.Delete                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|8.Search                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|9.Update                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|10.Back                              |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;32m\t\t\t\t\t>>>Choose any one\033[0m");
        scanf("%d",&ch1);


        system("CLS");
        switch(ch1){
            case 1:{
                create1();
                break;
            }
            case 2:
            {
                display1();
                break;


            }
            case 3:
            {
                add1();
                break;
            }
            case 4:{
                sum1();
                break;
            }
            case 5:{
                Count1();
                break;
            }
            case 6:{
                Max1();
                break;
            }
            case 7:{
                Delete1();
                break;
            }
            case 8:{
                Search1();
                break;
            }
            case 9:{
                Update1();
                break;
            }
            case 10:{
                Back1();
                break;
            }
            default:
            printf("\t\t\t\t\t\033[0;31m enter the right number\033[0m\n");    
        }
    }
}


void create1(){
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->next=NULL;
    printf("\t\t\t\t\t\033[0;32m enter the value\033[0m");
    scanf("%d",&temp->data);
    if(root==NULL)
    root=temp;
  else
  {
    struct node *p;
    p=root;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=temp;
  }
        system("CLS");
}


void display1(){
    struct node *p;
    p=root;
    printf("\033[0;36m\t\t\t\t\tData | Addresh\033[0m\n");
    while(p!=NULL){


        printf("\033[1;34m\t\t\t\t\t%d--->\t\033[0m",p->data);
        printf("\033[0;32m%p\n\033[0m",p->next);
        p=p->next;
    }
    printf("\n");
}


void sum1(){
    int sum=0;
    struct node *p;
    p=root;
    while(p!=NULL){
        sum=sum+p->data;
        p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m sum of total node =%d\n\033[0m",sum);
}
void Count1(){
    struct node *p;
    p=root;
    int count=0;
    while(p!=NULL){
        count++;
        p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m Total node are=%d\n\033[0m",count);
     
}


void Max1(){
    struct node *p;
    p=root;
    int max=0;
    while(p!=NULL){
        if(p->data>max)
        max=p->data;
    p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m /The maximam in this node is =%d\n\033[0m",max);
   
}


void Search1(){
    struct node *p;
    p=root;
    int ser;
    printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&ser);
    while(p!=NULL){
        if(p->data==ser){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
        p=p->next;
        }
        else
            p=p->next;
       
    }
   
}
void Update1(){
    struct node *p;
    p=root;
    int upd;
    int rep;
printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&upd);
    while(p!=NULL){
        if(p->data==upd){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
            printf("\t\t\t\t\t\033[0;35menter the replace value\033[0m");
            scanf("%d",&rep);
            p->data=rep;
            p=p->next;
        }
        else{
            p=p->next;
        }
    }
    display1();
}


void Delete1(){
    struct node *p;
    int loc;
    printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
    scanf("%d",&loc);
    if(loc==1){
        p=root;
        root=p->next;
        p->next=NULL;
    }
    else{
        struct node *q,*s;
        s=root;
        int a=1;
        while(a<loc-1){
            s=s->next;
            a++;
        }
        q=s->next;
        s->next=q->next;
        q->next=NULL;
    }
display1();
}


void add1(){
   int loc;
   struct node *val;
   struct node *p;
   p=root;
   struct node *temp;
   temp=(struct node *)malloc(sizeof(struct node));
   temp->next=NULL;
   printf("\t\t\t\t\t\033[0;35m enter the value\033[0m");
   scanf("%d",&temp->data);
   printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
   scanf("%d",&loc);
   int a=1;
   while(a<loc-1){
      a++;
      p=p->next;
   }
   val=p->next;
   p->next=temp;
   temp->next=val;
   display1();
 }


void Back1(){
    // goto lable:
}


void Double(){
system("CLS");
    int ch2=0;
    while(ch2!=10){
        printf("\t\t\t\t\t\033[0;31m >>BY THE CODER\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|1.create                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|2.Display                            |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|3.Add node                           |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|4.Sum total node                     |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|5.Count total node                   |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|6.Max vlue of total node             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|7.Delete                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|8.Search                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|9.Update                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|10.Back                              |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;32m\t\t\t\t\t>>>Choose any one\033[0m");
        scanf("%d",&ch2);
        system("CLS");


        switch(ch2){
            case 1:{
                create2();
                break;
            }
            case 2:
            {
                display2();
                break;


            }
            case 3:
            {
                add2();
                break;
            }
            case 4:{
                sum2();
                break;
            }
            case 5:{
                Count2();
                break;
            }
            case 6:{
                Max2();
                break;
            }
            case 7:{
                Delete2();
                break;
            }
            case 8:{
                Search2();
                break;
            }
            case 9:{
                Update2();
                break;
            }
            case 10:{
                Back2();
                break;
            }
            default:
            printf("enter the right number\n");    
        }
    }
}
void create2(){
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->next=NULL;
    printf("\t\t\t\t\t\033[0;35menter the value\033[0m");
    scanf("%d",&temp->data);
    if(root1==NULL)
    root1=temp;
else{
    struct node *p;
    p=root1;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=temp;
    temp->prev=p;
}
        system("CLS");
}


void display2(){
    struct node *p;
    p=root1;
    printf("\033[0;36m\t\t\t\t\tData | Addresh\033[0m\n");
    while(p!=NULL){


        printf("\033[1;34m\t\t\t\t\t%d--->\t\033[0m",p->data);
        printf("\033[0;32m%p\n\033[0m",p->next);
        p=p->next;
    }
    printf("\n");
}


void sum2(){
    int sum=0;
    struct node *p;
    p=root1;
    while(p!=NULL){
        sum=sum+p->data;
        p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m sum of total node =%d\n\033[0m",sum);
}
void Count2(){
    struct node *p;
    p=root1;
    int count=0;
    while(p!=NULL){
        count++;
        p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m Total node are=%d\n\033[0m",count);
}


void Max2(){
    struct node *p;
    p=root1;
    int max=0;
    while(p!=NULL){
        if(p->data>max)
        max=p->data;
    p=p->next;
    }
    printf("\t\t\t\t\t\033[0;35m /The maximam in this node is =%d\n\033[0m",max);
}


void Search2(){
    struct node *p;
    p=root1;
    int ser;
    printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&ser);
    while(p!=NULL){
        if(p->data==ser){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
        p=p->next;
        }
        else
            p=p->next;
       
    }
}


void Update2(){
    struct node *p;
    p=root1;
    int upd;
    int rep;
printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&upd);
    while(p!=NULL){
        if(p->data==upd){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
            printf("\t\t\t\t\t\033[0;35menter the replace value\033[0m");
            scanf("%d",&rep);
            p->data=rep;
            p=p->next;
        }
        else{
            p=p->next;
        }
    }
    display2();
}


void Delete2(){
    struct node *p;
    int loc;
    printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
    scanf("%d",&loc);
    if(loc==1){
        p=root;
        root1=p->next;
        p->next=NULL;
    }
    else{
        struct node *q,*s;
        s=root1;
        int a=1;
        while(a<loc-1){
            s=s->next;
            a++;
        }
        q=s->next;
        s->next=q->next;
        q->next=NULL;
    }
display2();
}


void add2(){
   int loc;
   struct node *val;
   struct node *p;
   p=root1;
   struct node *temp;
   temp=(struct node *)malloc(sizeof(struct node));
   temp->next=NULL;
   printf("\t\t\t\t\t\033[0;35m enter the value\033[0m");
   scanf("%d",&temp->data);
   printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
   scanf("%d",&loc);
   int a=1;
   while(a<loc-1){
      a++;
      p=p->next;
   }
   val=p->next;
   p->next=temp;
   temp->next=val;
   display2();
 }




void Back2(){
//    goto lable2;
}


void Circular(){
system("CLS");
    int ch3=0;
    while(ch3!=10){
        printf("\t\t\t\t\t\033[0;31m >>BY THE CODER\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|1.create                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|2.Display                            |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|3.Add node                           |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|4.Sum total node                     |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|5.Count total node                   |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|6.Max vlue of total node             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|7.Delete                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|8.Search                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|9.Update                             |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|-------------------------------------|\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|10.Back                              |\033[0m\n");
printf("\033[0;33m\t\t\t\t\t|>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>|\033[0m\n");
printf("\033[0;32m\t\t\t\t\t>>>Choose any one\033[0m");
        scanf("%d",&ch3);


        system("CLS");


        switch(ch3){
            case 1:{
                create3();
                break;
            }
            case 2:
            {
                display3();
                break;


            }
            case 3:
            {
                add3();
                break;
            }
            case 4:{
                sum3();
                break;
            }
            case 5:{
                Count3();
                break;
            }
            case 6:{
                Max3();
                break;
            }
            case 7:{
                Delete3();
                break;
            }
            case 8:{
                Search3();
                break;
            }
            case 9:{
                Update3();
                break;
            }
            case 10:{
                Back3();
                break;
            }
            default:
            printf("enter the right number\n");    
        }
    }
}
void create3(){
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    printf("\t\t\t\t\t\033[0;35menter the value\033[0m");
    scanf("%d",&temp->data);
    temp->next=NULL;


    if(root2==NULL){
    root2=temp;
    temp->next=root2;
    }
else{
    struct node *p;
    p=root2;
    while(p->next!=root2){
        p=p->next;
    }
    p->next=temp;
    temp->next=root2;
}
        system("CLS");
}
void display3(){
    struct node *p;
    p=root2;
    printf("\033[0;36m\t\t\t\t\tData | Addresh\033[0m\n");
    while(p->next!=root2){


        printf("\033[1;34m\t\t\t\t\t%d--->\t\033[0m",p->data);
        printf("\033[0;32m%p\n\033[0m",p->next);
        p=p->next;
    }
        printf("\033[1;34m\t\t\t\t\t%d--->\t\033[0m",p->data);
        printf("\033[0;32m%p\n\033[0m",p->next);
    printf("\n");
}


void sum3(){
    int sum=0;
    struct node *p;
    p=root2;
    while(p->next!=root2){
        sum=sum+p->data;
        p=p->next;
    }
            sum=sum+p->data;
    printf("\t\t\t\t\t\033[0;35m sum of total node =%d\n\033[0m",sum);
}
void Count3(){
    struct node *p;
    p=root2;
    int count=0;
    while(p->next!=root2){
        count++;
        p=p->next;
    }
     count++;
    printf("\t\t\t\t\t\033[0;35m Total node are=%d\n\033[0m",count);
}


void Max3(){
    struct node *p;
    p=root2;
    int max=0;
    while(p->next!=root2){
        if(p->data>max)
        max=p->data;
    p=p->next;
    }
    max=p->data;
    printf("\t\t\t\t\t\033[0;35m /The maximam in this node is =%d\n\033[0m",max);
}


void Search3(){
    struct node *p;
    p=root2;
    int ser;
    printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&ser);
    while(p->next!=root2){
        if(p->data==ser){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
        p=p->next;
        }
        else
            p=p->next;
       
    }
            if(p->data==ser){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
        p=p->next;
        }
        else{
            p=p->next;


        }
}


void Update3(){
    struct node *p;
    p=root2;
    int upd;
    int rep;
printf("\t\t\t\t\t\033[0;35menter the serching value\033[0m");
    scanf("%d",&upd);
    while(p->next!=root2){
        if(p->data==upd){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
            printf("\t\t\t\t\t\033[0;35menter the replace value\033[0m");
            scanf("%d",&rep);
            p->data=rep;
            p=p->next;
        }
        else{
            p=p->next;
        }
    }
            if(p->data==upd){
            printf("\t\t\t\t\t\033[0;35m value is find\033[0m\n");
            printf("\t\t\t\t\t\033[0;35menter the replace value\033[0m");
            scanf("%d",&rep);
            p->data=rep;
            p=p->next;
        }
        else{
            p=p->next;
        }
    display3();
}


void Delete3(){
    struct node *p;
    int loc;
    printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
    scanf("%d",&loc);
    if(loc==1){
        p=root2;
        root=p->next;
        p->next=NULL;
    }
    else{
        struct node *q,*s;
        s=root2;
        int a=1;
        while(a<loc-1){
            s=s->next;
            a++;
        }
        q=s->next;
        s->next=q->next;
        q->next=NULL;
    }
display1();
}


void add3(){
   int loc;
   struct node *val;
   struct node *p;
   p=root2;
   struct node *temp;
   temp=(struct node *)malloc(sizeof(struct node));
   temp->next=NULL;
   printf("\t\t\t\t\t\033[0;35m enter the value\033[0m");
   scanf("%d",&temp->data);
   printf("\t\t\t\t\t\033[0;35menter the location\033[0m");
   scanf("%d",&loc);
   int a=1;
   while(a<loc-1){
      a++;
      p=p->next;
   }
   val=p->next;
   p->next=temp;
   temp->next=val;
   display3();
 }


void Back3(){
//    goto lable1;
}
     

