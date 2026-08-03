#include<stdio.h>
#include<stdlib.h>
struct student{
	int doll;
	char name[50];
	float mark;
};
void addstudent(){
	FILE *fp=fopen("students.dat","ab");
	struct student s;
	if(fp==NULL)
	{
		printf("Error opening file\n");
		return;
	}
	printf("enter doll:");
	scanf("%d",&s.doll);
	printf("enter name:");
	scanf("%s",s.name);
	printf("enter mark:");
	scanf("%f",&s.mark);
	fwrite(&s,sizeof(s),1,fp);
	fclose(fp);
	printf("student added sucessfully\n");
}
void displaystudent(){
	FILE *fp=fopen("students.dat","rb");
	struct student s;
	if(fp==NULL){
		printf("No records found\n");
		return;
	}
	printf("-----student records-----\n");
	while(fread(&s,sizeof(s),1,fp)){
		printf("doll:%d|name:%s|mark:%.2f|",s.doll,s.name,s.mark);
	}
	fclose(fp);
}
int main()
{
	int choice;
	do{
		printf("\n1.addstudent:");
		printf("\n2.displaystudent:");
		printf("\n3.Exit:");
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
		    	printf("exiting---\n");
		    	break;
		    default:
		    	printf("Invalid choice");
		}
	}while(choice!=3);
	return 0;
}
