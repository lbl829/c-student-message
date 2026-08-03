#include<stdio.h>
#include<stdlib.h>
struct student{
	int doll;
	char name[50];
	float marks;
};
void addstudent(){
	FILE *fp=fopen("student.dat","ab");
	struct student s;
	if(fp==NULL)
	{
		printf("Error Opening file.\n");
		return;
	}
	printf("Enter doll number:");
	scanf("%d",&s.doll);
	printf("Enter name:");
	scanf("%s",s.name);
	printf("Enter marks:");
	scanf("%f",&s.marks);
	
	fwrite(&s,sizeof(s),1,fp);
	fclose(fp);
	printf("student added sucessfully");
}
void displaystudent(){
	FILE *fp=fopen("student.dat","rb");
	struct student s;
	if(fp==NULL){
		printf("No records found\n");
		return;
	}
	printf("----student records-------");
	while(fread(&s,sizeof(s),1,fp)){
		printf("doll:%d|name:%s|marks:%f|",&s.doll,s.name,&s.marks);
	}
	fclose(fp);
}
int main(){
	
	int choice;
	do{
		printf("\n1.addstudent");
		printf("\n2.displaystudent");
		printf("\n3.Exiting---");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				addstudent();
				break;
			case 2:
				displaystudent();
				break;
			case 3:
				printf("Exiting---");
				break;
			default:
				printf("Invalid choice");
		}
	}while(choice!=3);
	 return 0;
}
