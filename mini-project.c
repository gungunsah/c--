// STUDENT DATA MANAGEMENT SYSTEM:-

#include<stdio.h>
#include<stdlib.h>
struct student{
    char name[20];
    int roll;
    float marks;
    };
    void addRec()
    {
    FILE *fptr;
  struct student st;
  fptr=fopen("student.dat","ab");
  if(fptr==NULL){
    printf("\n file open error");
    return;
  }
  
    fflush(stdin);
    printf("\n enter the name:");
    gets(st.name);
    printf("\n enter the roll & marks:");
    scanf("%d%f",&st.roll,&st.marks);
    fwrite(&st,sizeof(st),1,fptr);
   
  fclose(fptr);
}
void displayAll()
{
     FILE *fptr;
    struct student st;
    fptr=fopen("student.dat","rb");
    if(fptr==NULL){
        printf("\n file open error");
        return;
    }
    while(fread(&st,sizeof(st),1,fptr)==1){
        
        printf("\n name=%s",st.name);
        printf("\n roll=%d",st.roll);
        printf("\n marks=%f",st.marks);
    }
    fclose(fptr);
}
void displaySingle()
{
     FILE *fptr;
    struct student st;
    int r,total,rno;
    fptr=fopen("student.dat","rb");
    if(fptr==NULL){
        printf("\n file open error");
        return;
    }
    printf("\n Enter record Numbner:");
    scanf("%d",&r);
    fseek(fptr,0,SEEK_END);
    total=ftell(fptr)/sizeof(st);
 if(r<=total)
 {   
rno=(r-1)*sizeof(st);
fseek(fptr,rno,SEEK_SET);
fread(&st,sizeof(st),1,fptr);
        printf("\n name=%s",st.name);
        printf("\n roll=%d",st.roll);
        printf("\n marks=%f",st.marks);
 }
 else
 printf("\n Record not found");
        fclose(fptr);
}
void Alter()
{
   FILE *fptr,*fptr1;
    struct student st;
    int r,total,rno=1;
    fptr=fopen("student.dat","rb");
    fptr1=fopen("Nstd.dat","wb");

    if(fptr==NULL){
        printf("\n file open error");
        return;
    }
    printf("\n Enter record Number:");
    scanf("%d",&r);
    fseek(fptr,0,SEEK_END);
    total=ftell(fptr)/sizeof(st);
 if(r<=total)
 {  
  fseek(fptr,0,SEEK_SET); 
   while(fread(&st,sizeof(st),1,fptr)==1){
    if(rno!=r)
    {
      fwrite(&st,sizeof(st),1,fptr1);
    }
    else
    {
    fflush(stdin);
    printf("\n enter the name:");
    gets(st.name);
    printf("\n enter the roll & marks:");
    scanf("%d%f",&st.roll,&st.marks);
    fwrite(&st,sizeof(st),1,fptr1);
    }
    rno++;
  }
 }
 else
 printf("\n Record not found");
        fclose(fptr);
        fclose(fptr1);
        remove("student.dat");
        rename("Nstd.dat","student.dat");
}
void DelRec()
{
FILE *fptr,*fptr1;
    struct student st;
    int r,total,rno=1;
    fptr=fopen("student.dat","rb");
    fptr1=fopen("Nstd.dat","wb");

    if(fptr==NULL){
        printf("\n file open error");
        return;
    }
    printf("\n Enter record Numbner:");
    scanf("%d",&r);
    fseek(fptr,0,SEEK_END);
    total=ftell(fptr)/sizeof(st);
 if(r<=total)
 {  
  fseek(fptr,0,SEEK_SET); 
   while(fread(&st,sizeof(st),1,fptr)==1){
    if(rno!=r)
    {
      fwrite(&st,sizeof(st),1,fptr1);
    }
    rno++;
  }
 }
 else
 printf("\n Record not found");
        fclose(fptr);
        fclose(fptr1);
        remove("student.dat");
        rename("Nstd.dat","student.dat");

}
    void main(){
  char ch;
  while(1)
  {
    printf("\n 1 Add Record:");
    printf("\n 2 Display All:");
    printf("\n 3 Dispaly Single Record:");
    printf("\n 4 Alter Record:");
    printf("\n 5 Delete Record:");
    printf("\n 6 Exit:");
    printf("\n Enter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        addRec();
        break;
        case 2:
        displayAll();
        break;
        case 3:
        displaySingle();
        break;
        case 4:
        Alter();
        break;
        case 5:
        DelRec();
        break;
        case 6:
        exit(0);
        break;
        default:
        printf("\n Invalid Input");
break;
    }
  }
}