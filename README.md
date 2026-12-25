# Student Attendance Tracker in C

A menu-driven console application built in C using **Structures** and **Binary File Handling** (`student.dat` and `attendance.dat`) to manage student records and track daily attendance.

## Features
* **Add Student:** Registers a new student with Roll Number, Name, and Department while preventing duplicate Roll Numbers.
* **View Students:** Displays all saved student records in a clean tabular format.
* **Mark Attendance:** Records daily attendance (`P` for Present, `A` for Absent) by date (`YYYY-MM-DD`) with built-in validation for invalid roll numbers, invalid status characters, and duplicate entries on the same date.
* **Search Student:** Looks up a student's name and department using their Roll Number.
* **Attendance Report:** Calculates total Present days, Absent days, and overall Attendance Percentage for a given student.

## Concepts Used
* **Structures (`struct`):** Custom data types (`struct Student` and `struct Attendance`) to organize record fields.
* **Binary File Handling:** Persistent storage using `fopen()`, `fwrite()`, `fread()`, and `fclose()` in `"ab"` and `"rb"` modes.
* **String & Input Validation:** Duplicate checking, case-insensitive status conversion (`p`/`a` to `P`/`A`), and formatted string scanning.

## How to Run
1. Clone the repository or download `attendance_tracker.c.c`.
2. Compile and run the code using GCC (or paste it into [OnlineGDB C Compiler](https://onlinegdb.com)):
   ```bash
   gcc attendance_tracker.c.c -o attendance_tracker
   ./attendance_tracker
   ```

## Output Screenshots

### 1. View & Search Student

| View Students | Search Student |
| :---: | :---: |
| ![View Students](<View.png>) | ![Search Student](<search.png>) |

### 2. Mark Attendance & Attendance Report

| Mark Attendance | Attendance Added 1 | Attendance Added 2 | Attendance Report |
| :---: | :---: | :---: | :---: |
| ![Mark Attendance](<Markattendance.png>) | ![Attendance Added 1](<attendance added1.png>) | ![Attendance Added 2](<attendanceadd.png>) | ![Attendance Report](<attendance report.png>) |

### 3. Validation & Error Handling

| Invalid Case 1 | Invalid Case 2 |
| :---: | :---: |
| ![Invalid Case 1](<invalidcase1.png>) | ![Invalid Case 2](<invalidcase2.png>) |

## How to Run
1. Clone the repository or download `attendance_tracker.c`.
2. Compile and run the code using GCC (or paste it into [OnlineGDB C Compiler](https://onlinegdb.com)):
   ```bash
   gcc attendance_tracker.c -o attendance_tracker
   ./attendance_tracker
   ```
