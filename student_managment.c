#include<stdio.h>
#include<stdlib.h>

struct student{
    int roll;
    char name[50];
    float marks;
    struct student*next;
};

struct student*head=NULL;

void addstudent(){
    struct student*new=(struct student*)malloc(sizeof(struct student));
    printf("\nthe roll no.");
    scanf("%d",&new->roll);
    printf("\nname:");
    scanf("%s",new->name);
    printf("\nmarks:");
    scanf("%f",&new->marks);
    new->next=NULL;
    if(head==NULL){
        head=new;
    }else{
        struct student*temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=new;
    }
}


void display(){
    if(head==NULL){
        printf("empty");
        return;
    }struct student*temp=head;
    while(temp!=NULL){
    printf("\nroll.no:%d",temp->roll);
    printf("\nname:%s",temp->name);
    printf("\nmarks:%f",temp->marks);
    temp=temp->next;
    }
}


void searchstudent(){
    int roll;
    printf("print the roll to be found:");
    scanf("%d",&roll);
    struct student*temp=head;
    while(temp!=NULL){
        if(temp->roll==roll){
        printf("\nstudent found!");
        printf("\nroll.no:%d",temp->roll);
        printf("\nname:%s",temp->name);
        printf("\nmarks:%f",temp->marks);
        return;
        }
        temp=temp->next;
    }
    printf("student not found.");
}


void count(){
int count=0;
struct student*temp=head;
while(temp!=NULL){
    count++;
    temp=temp->next;
}
printf("the total no. of student are %d",count);
}


void deletestudent(){
int roll;
printf("print the roll to be deleted:");
scanf("%d",&roll);
if(head==NULL){
    printf("empty");
    return;
}
if(head->roll == roll)
{
    struct student *temp = head;
    head = head->next;
    free(temp);
    return;
}
struct student*temp=head;
while(temp->next!=NULL && temp->next->roll!=roll){
    temp=temp->next;
}
if(temp->next == NULL){
    printf("Student not found\n");
    return;
}
struct student*ptr=temp->next;
temp->next=ptr->next;
free(ptr);
printf("deleted succesfully.");
}


void update(){
    int roll;
    printf("the roll no. to be updated");
    scanf("%d",&roll);
    struct student*temp=head;
    while(temp!=NULL){
        if(temp->roll==roll){
     printf("\nthe name:");
    scanf("%s",temp->name);
    printf("\nmarks:");
    scanf("%f",&temp->marks);
    printf("\nupdated!");
    return;
        }
        temp=temp->next;
    }
    printf("student not found.");
}


int main(){
    int choice;
    while(1){
    printf("\n1. Add Student");
    printf("\n2. Display Students");
    printf("\n3. Search Student");
    printf("\n4. Update Student");
    printf("\n5. Delete Student");
    printf("\n6. Count Students");
    printf("\n7. Exit");
    printf("\nenter your choice:");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        addstudent();
        break;
        case 2:
        display();
        break;
        case 3:
        searchstudent();
        break;
        case 4:
        update();
        break;
        case 5:
        deletestudent();
        break;
        case 6:
        count();
        break;
        case 7:
        exit(0);
        default:
        printf("invalid choice.");
        }
    }
}