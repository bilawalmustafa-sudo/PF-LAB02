#include <stdio.h>

int main() {
    // Course 1: Programming Fundamentals
    char course1[] = "Programming Fund.";
    float marks1 = 88.0f;
    int credits1 = 3;
    
    // Course 2: Calculus & Analytical Geometry  
    char course2[] = "Calculus";
    float marks2 = 76.5f;
    int credits2 = 3;
    
    // Course 3: Applied Physics
    char course3[] = "Applied Physics";
    float marks3 = 82.0f;
    int credits3 = 2;

    // Calculations
    float weighted_score1 = marks1 * credits1;
    float weighted_score2 = marks2 * credits2;
    float weighted_score3 = marks3 * credits3;
    
    int total_credits = credits1 + credits2 + credits3;
    float total_weighted_score = weighted_score1 + weighted_score2 + weighted_score3;
    float weighted_average = total_weighted_score / total_credits;

    // Output
    printf("================= SEMESTER ACADEMIC REPORT =================\n");
    printf("Course\tCredit Hours\tObtained Marks\n");
    printf("------------------------------------------------------------\n");
    printf("%s\t%d\t%.2f\n", course1, credits1, marks1);
    printf("%s\t%d\t%.2f\n", course2, credits2, marks2);
    printf("%s\t%d\t\t%.2f\n", course3, credits3, marks3);
    printf("------------------------------------------------------------\n");
    printf("Total Credits: %d\t\tWeighted Average: %.2f%%\n", total_credits, weighted_average);
    printf("============================================================\n");

    return 0;
}