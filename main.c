/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main(){
    FILE *fp;
    char line[200];
    char name[50], course[30];
    int studentsnum;
    int age;
    int nums = 0;
    
    fp = fopen("student_records.txt", "w");
    if(fp == NULL){
        printf("Error, not found!");
        return 1; 
    }
    
    printf("Writing Student Database:\n");
    printf("How many students you wanna record: ");
    scanf("%d", &studentsnum);
    getchar();
    
    while(nums < studentsnum){
        printf("\n<--- Student: %d --->\n", nums + 1);
        
        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin); 
        
        printf("Enter Age: ");
        scanf("%d", &age);
        getchar();
        
        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);
        
        fprintf(fp, "\nName: %sAge: %d\nCourse: %s~~~~~~~~~~~", name,age,course);
        
        nums++;
    }
        fclose(fp);
            printf("Student data succcesfully saved to file.\n");
            
            fp = fopen("student_records.txt", "r");
            if(fp == NULL){
            printf("Error, no file found!");
            return 1; 
            }
    
    
        printf("\n<--- Reading Student Database ---)\n");
        
        while(fgets(line, sizeof(line), fp)){
            printf("%s", line);
        }
    
        fclose(fp);
    
    
    
    return 0;
}