#include <stdio.h>

int main() {
    int total_boys, total_girls;
    int boys_present, girls_present;
    int grand_total_students, grand_total_present;
    float total_percentage, boys_percentage, girls_percentage;

    printf("=== Class Enrollment Setup ===\n");
    printf("Total number of Boys in class: ");
    scanf("%d", &total_boys);
    printf("Total number of Girls in class: ");
    scanf("%d", &total_girls);

    grand_total_students = total_boys + total_girls;

    printf("\n=== Daily Attendance Entry ===\n");
    printf("Number of Boys present today: ");
    scanf("%d", &boys_present);
    printf("Number of Girls present today: ");
    scanf("%d", &girls_present);

   
    if (boys_present > total_boys || girls_present > total_girls) {
        printf("\nError: Attendance cannot exceed the total number of enrolled students.\n");
    } else {
        
        grand_total_present = boys_present + girls_present;
        
        boys_percentage = ((float)boys_present / total_boys) * 100;
        girls_percentage = ((float)girls_present / total_girls) * 100;
        total_percentage = ((float)grand_total_present / grand_total_students) * 100;

        
        printf("\n--------------------------------------------\n");
        printf("           FINAL ATTENDANCE REPORT          \n");
        printf("--------------------------------------------\n");
        printf("Category    | Enrolled | Present | Percentage\n");
        printf("--------------------------------------------\n");
        printf("Boys        | %-8d | %-7d | %.2f%%\n", total_boys, boys_present, boys_percentage);
        printf("Girls       | %-8d | %-7d | %.2f%%\n", total_girls, girls_present, girls_percentage);
        printf("--------------------------------------------\n");
        printf("TOTAL       | %-8d | %-7d | %.2f%%\n", grand_total_students, grand_total_present, total_percentage);
        printf("--------------------------------------------\n");
    }

    return 0;
}
