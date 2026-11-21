//Find and print the student with the highest marks.
#include <stdio.h>      
int main() 
{
    // Sample data - replace with actual student data
    int marks[] = {85, 92, 78, 96, 88};
    int num_students = sizeof(marks) / sizeof(marks[0]);
    int max_marks = marks[0];
    int max_student_index = 0;

    for (int i = 1; i < num_students; i++) 
    {
        if (marks[i] > max_marks) 
        {
            max_marks = marks[i];
            max_student_index = i;
        }
    }
    printf("Student with the highest marks: %d\n", max_marks);
    return 0;
}