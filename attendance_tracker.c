#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[30];
    char dept[20];
};

struct Attendance
{
    int roll;
    char date[15];
    char status;
};

void addStudent()
{
    struct Student s, t;
    FILE *fp = fopen("student.dat", "ab");

    if (fp == NULL) return;

    printf("Enter Roll No: ");
    scanf("%d", &s.roll);

    FILE *check = fopen("student.dat", "rb");

    if (check != NULL)
    {
        while (fread(&t, sizeof(t), 1, check))
        {
            if (t.roll == s.roll)
            {
                printf("Student already exists!\n");
                fclose(check);
                fclose(fp);
                return;
            }
        }
        fclose(check);
    }

    printf("Enter Name: ");
    scanf(" %29[^\n]", s.name);

    printf("Enter Department: ");
    scanf(" %19[^\n]", s.dept);

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    printf("Student Added Successfully!\n");
}

void viewStudents()
{
    struct Student s;
    FILE *fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        printf("No Records Found!\n");
        return;
    }

    printf("\nRoll\tName\tDepartment\n");

    while (fread(&s, sizeof(s), 1, fp))
        printf("%d\t%s\t%s\n", s.roll, s.name, s.dept);

    fclose(fp);
}

void markAttendance()
{
    struct Student s;
    struct Attendance a, t;
    FILE *fp;
    int found = 0;

    printf("Enter Roll No: ");
    scanf("%d", &a.roll);

    fp = fopen("student.dat", "rb");

    if (fp != NULL)
    {
        while (fread(&s, sizeof(s), 1, fp))
            if (s.roll == a.roll) found = 1;

        fclose(fp);
    }

    if (!found)
    {
        printf("Student Not Found!\n");
        return;
    }

    printf("Enter Date (YYYY-MM-DD): ");
    scanf("%14s", a.date);

    fp = fopen("attendance.dat", "rb");

    if (fp != NULL)
    {
        while (fread(&t, sizeof(t), 1, fp))
        {
            if (t.roll == a.roll &&
                strcmp(t.date, a.date) == 0)
            {
                printf("Attendance Already Marked!\n");
                fclose(fp);
                return;
            }
        }
        fclose(fp);
    }

    printf("Enter P for Present or A for Absent: ");
    scanf(" %c", &a.status);

    if (a.status == 'p') a.status = 'P';
    if (a.status == 'a') a.status = 'A';

    if (a.status != 'P' && a.status != 'A')
    {
        printf("Invalid Status!\n");
        return;
    }

    fp = fopen("attendance.dat", "ab");
    if (fp == NULL) return;

    fwrite(&a, sizeof(a), 1, fp);
    fclose(fp);

    printf("Attendance Marked Successfully!\n");
}

void searchStudent()
{
    struct Student s;
    int roll, found = 0;
    FILE *fp = fopen("student.dat", "rb");

    printf("Enter Roll No: ");
    scanf("%d", &roll);

    if (fp == NULL)
    {
        printf("No Records Found!\n");
        return;
    }

    while (fread(&s, sizeof(s), 1, fp))
    {
        if (s.roll == roll)
        {
            printf("Name: %s\nDepartment: %s\n",
                   s.name, s.dept);
            found = 1;
            break;
        }
    }

    if (!found) printf("Student Not Found!\n");

    fclose(fp);
}

void attendanceReport()
{
    struct Attendance a;
    int roll, p = 0, ab = 0;
    FILE *fp;

    printf("Enter Roll No: ");
    scanf("%d", &roll);

    fp = fopen("attendance.dat", "rb");

    if (fp == NULL)
    {
        printf("No Attendance Records!\n");
        return;
    }

    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.roll == roll)
        {
            if (a.status == 'P') p++;
            else ab++;
        }
    }

    fclose(fp);

    if (p + ab == 0)
    {
        printf("No Attendance Found!\n");
        return;
    }

    printf("Present: %d\nAbsent: %d\n", p, ab);
    printf("Attendance: %.2f%%\n",
           (float)p / (p + ab) * 100);
}

int main()
{
    int ch;

    do
    {
        printf("\n--- STUDENT ATTENDANCE TRACKER ---\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Mark Attendance\n");
        printf("4. Search Student\n");
        printf("5. Attendance Report\n");
        printf("6. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: markAttendance(); break;
            case 4: searchStudent(); break;
            case 5: attendanceReport(); break;
            case 6: printf("Thank You!\n"); break;
            default: printf("Invalid Choice!\n");
        }

    } while (ch != 6);

    return 0;
}
