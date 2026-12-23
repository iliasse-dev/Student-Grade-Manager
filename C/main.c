#include <stdio.h>
#include <string.h>

int main() {
    char student[5][30],student_name[30],best_student[30];
    int i,student_position=0;
    float student_average[5],best_average=0.0;
    for (i = 0; i < 5; i++) {
        printf("Give the name of student %d: ", i + 1);
        scanf("%29s", student[i]);
    }
    printf("\nThe names of the students are:\n");
    for (i = 0; i < 5; i++) {
        printf("%s | ", student[i]);
    }
    printf("\n\nGive a name to search for: ");
    scanf("%29s", student_name);
    for(i=0; i<5; i++){
        if(strcmp(student[i], student_name) == 0){
            student_position = i + 1;
            break;
        }
    }
    if(student_position != 0){
        printf("The student %s exists in the list at position %d", student_name, student_position);
    }
    else{
        printf("The student %s does not exist in the list", student_name);
    }
    for(i = 0; i < 5; i++) {
        printf("Give the average of student %s: ", student[i]);
        scanf("%f", &student_average[i]);
    }
    printf("\nThe averages of the students are:\n");
    for(i = 0; i < 5; i++) {
        printf("%s: %.2f\n", student[i], student_average[i]);
    }
    best_average = student_average[0];
    strcpy(best_student, student[0]);
    for(i = 1; i < 5; i++) {
        if(student_average[i] > best_average) {
            best_average = student_average[i];
            strcpy(best_student, student[i]);
        }
    }
    printf("\nThe student with the highest average is %s with an average of %.2f\n", best_student, best_average);
    for(i = 0; i < 5 - 1; i++) {
        for(int j = 0; j < 5 - i - 1; j++) {
            if(student_average[j] < student_average[j + 1]) {
                float temp_average = student_average[j];
                student_average[j] = student_average[j + 1];
                student_average[j + 1] = temp_average;
                char temp_student[30];
                strcpy(temp_student, student[j]);
                strcpy(student[j], student[j + 1]);
                strcpy(student[j + 1], temp_student);
            }
        }
    }
    printf("\nThe students ranked by average are:\n");
    for(i = 0; i < 5; i++) {
        printf("%s: %.2f\n", student[i], student_average[i]);
    }
    return 0;
}