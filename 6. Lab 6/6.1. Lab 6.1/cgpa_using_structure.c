#include <stdio.h>
#include <string.h>
struct Student {
    char name[100];
    float marks1, marks2, marks3, marks4, marks5;
    float cgpa;
};
float getCGPA(float m1, float m2, float m3, float m4, float m5) {
    float average = (m1 + m2 + m3 + m4 + m5) / 5.0f;
    return (average / 100.0f) * 5.0f;
}
void printClass(float cgpa) {
    if (cgpa >= 4.5f) puts("Class: First Class");
    else if (cgpa >= 3.5f) puts("Class: Second Class");
    else if (cgpa >= 2.5f) puts("Class: Third Class");
    else puts("Class: Fail");
}
int main(void) {
    struct Student s;
    if (!fgets(s.name, sizeof(s.name), stdin)) return 0;
    s.name[strcspn(s.name, "\n")] = '\0';
    if (scanf("%f%f%f%f%f", &s.marks1, &s.marks2, &s.marks3, &s.marks4, &s.marks5) != 5) return 0;
    s.cgpa = getCGPA(s.marks1, s.marks2, s.marks3, s.marks4, s.marks5);
    printf("Transcript\n");
    printf("Name: %s\n", s.name);
    printf("CGPA: %.2f\n", s.cgpa);
    printClass(s.cgpa);
    return 0;
}
