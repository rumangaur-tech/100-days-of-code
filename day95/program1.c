#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student topper(struct Student s[], int n) {
    struct Student top = s[0];

    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i];
        }
    }

    return top;
}

int main() {
    struct Student s[5], top;

    for (int i = 0; i < 5; i++) {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    top = topper(s, 5);

    printf("\nTop Student Details:\n");
    printf("Name: %s\n", top.name);
    printf("Roll No: %d\n", top.roll_no);
    printf("Marks: %.2f\n", top.marks);

    return 0;
}
