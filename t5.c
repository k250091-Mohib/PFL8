#include<stdio.h>
#define STUDENTS 5
#define SUBJECTS 4
int marks[STUDENTS][SUBJECTS];
float studentAverage[STUDENTS];
int subjectHighest[SUBJECTS];
int main() {
    printf("Enter marks for %d students in %d subjects:\n", STUDENTS, SUBJECTS);
    for(int i = 0; i < STUDENTS; i++) {
        printf("Enter marks for Student %d (4 subjects): ", i + 1);
        for(int j = 0; j < SUBJECTS; j++) {
            scanf("%d", &marks[i][j]);
        }
    }
    
    for(int i = 0; i < STUDENTS; i++) {
        int sum = 0;
        for(int j = 0; j < SUBJECTS; j++) {
            sum += marks[i][j];
        }
        studentAverage[i] = (float)sum / SUBJECTS;
    }
    
    for(int j = 0; j < SUBJECTS; j++) {
        subjectHighest[j] = marks[0][j]; 
        for(int i = 1; i < STUDENTS; i++) {
            if(marks[i][j] > subjectHighest[j]) {
                subjectHighest[j] = marks[i][j];
            }
        }
    }
    
    printf("\nMarks Table:\n");
    printf("Student\\Subj\tSub1\tSub2\tSub3\tSub4\tAverage\n");
    for(int i = 0; i < STUDENTS; i++) {
        printf("Student %d\t", i + 1);
        for(int j = 0; j < SUBJECTS; j++) {
            printf("%d\t", marks[i][j]);
        }
        printf("%.2f\n", studentAverage[i]);
    }
    
    printf("\nHighest marks in each subject:\n");
    printf("Subject\t\t");
    for(int j = 0; j < SUBJECTS; j++) {
        printf("Sub%d\t", j + 1);
    }
    printf("\nHighest\t\t");
    for(int j = 0; j < SUBJECTS; j++) {
        printf("%d\t", subjectHighest[j]);
    }
    printf("\n");
    
    printf("\n=== RESULTS ===\n");
    printf("Average marks of each student: [");
    for(int i = 0; i < STUDENTS; i++) {
        printf("%.2f", studentAverage[i]);
        if(i < STUDENTS - 1) {
            printf(", ");
        }
    }
    printf("]\n");
    
    printf("Highest marks in each subject: [");
    for(int j = 0; j < SUBJECTS; j++) {
        printf("%d", subjectHighest[j]);
        if(j < SUBJECTS - 1) {
            printf(", ");
        }
    }
    printf("]\n");
    
    return 0;
}