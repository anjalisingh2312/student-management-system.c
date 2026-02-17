#include<stdio.h>
#include<stdlib.h>
#include<string.h>

  struct student {
  	int roll ;
  	 char name[50];
  	  float marks ;
  };
   void addStudent() {
   FILE *fp ;
    struct student s;
    fp = fopen("student.text","ab");
     printf("\nEnter Roll: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    printf("\nStudent Added Successfully!\n");
}
 void displayStudent() {
 	FILE *fp ;
 	 struct student s;
 	 
 	  fp = fopen("student.txt","rb");
 	    
 	     if(fp == NULL) {
 	     	printf("\nNo Records Found!\n");
 	     	 return ;
		  }
		   while(fread(&s, sizeof(s), 1, fp)) {
		   	 printf("\nRoll : %d",s.roll);
		   	 printf("\nName : %s",s.name);
		   	 printf("\nMarks : %.2f\n",s.marks);
		   }
		   fclose(fp);
 }
 void searchStudent() {
 	FILE *fp;
 	struct student s;
 	int roll, found = 0;
 	
 	fp = fopen("student.txt","rb");
 	
 	 printf("\nEnter Roll to Search:");
 	 scanf("%d",&roll);
 	 
 	   while(fread(&s, sizeof(s), 1, fp)) {
        if(s.roll == roll) {
            printf("\nStudent Found!");
            printf("\nName: %s", s.name);
            printf("\nMarks: %.2f\n", s.marks);
            found = 1;
            break;
        }
 }
 if(!found)
        printf("\nStudent Not Found!\n");

    fclose(fp);
}
 int main() {
 	int choice ;
 	
 	 while(1) {
 	 	printf("\n\n----- Student Record System -----");
 	 	printf("\n1. Add Student");
 	 	printf("\n2. Display Students");
 	 	printf("\n3. Search Student");
 	 	printf("\n4. Exit");
 	 	printf("\nEnter choice: ");
 	 	scanf("%d",&choice);
 	 	
 	 	switch(choice) {
 	 		case 1: addStudent();
 	 		break;
 	 		case 2: displayStudent();
 	 		break;
 	 		case 3: searchStudent();
 	 		break;
 	 		case 4: exit(0);
 	 		default: printf("\nInvalid Choice!");
		  }	
		    }
		    return 0;
 }
