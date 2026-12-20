# CIS-165 Final Lab: Read, Sort, and Write Records

**Course:** CIS-165-W198

## Project Description

This program reads five student records from a text file, sorts the names alphabetically, and saves the sorted records into another file.

## Initial Plan

I will read five student records from student.txt. Each record contains a name, ID, and GPA. I will store the information in three separate arrays and use loops to process the records.

I plan to use insertion sort to put the names in alphabetical order. When a name moves, I will also move its matching ID and GPA so the information stays together.

After sorting, I will write the records to sorted_student.txt. I will use fstream to work with the files and setw to line up the columns.

I will also check that both files open correctly before trying to read or write anything.

## Variables and Arrays

- names: Stores the student names.
- ids: Stores the student IDs.
- gpas: Stores the student GPAs.
- SIZE: Sets the number of records to five.
- i and j: Used for loops and sorting.
- tempName, tempID, tempGPA: Temporarily store a record while sorting.

## Column Widths

- Name: 15 characters
- ID: 10 characters
- GPA: 10 characters

## How to Compile and Run

The program uses C++17.

Compile:

    g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

Run:

    ./sort_students

Make sure student.txt is in the program's working directory.

I used OnlineGDB to compile and run the program.

## Testing

### Test 1: Original Assigned Records

**Input:** The five records provided in the assignment.

**Expected Result:** Alex, Brian, John, Maria, Zoe, in alphabetical order with their original IDs and GPAs.

**Actual Result:** The program successfully generated the sorted records.

**Status:** Passed.

### Test 2: Already Sorted Records

**Input:** The five assigned records arranged in alphabetical order.

**Expected Result:** The records should remain in alphabetical order with the same IDs and GPAs.

**Actual Result:** Not yet confirmed.

**Status:** Pending verification.

### Test 3: Reverse Alphabetical Order

**Input:** The five assigned records arranged in reverse alphabetical order.

**Expected Result:** Alex, Brian, John, Maria, Zoe, with the original IDs and GPAs.

**Actual Result:** The program sorted all five records correctly. The IDs and GPAs remained attached to their names.

**Status:** Passed.

### Test 4: Five New Fictional Records

**Input:**

    Kevin 2050 3.5
    Daniel 2020 3.9
    Marcus 2040 3.1
    Chris 2010 3.7
    Andre 2030 3.4

**Expected Result:**

    Andre 2030 3.4
    Chris 2010 3.7
    Daniel 2020 3.9
    Kevin 2050 3.5
    Marcus 2040 3.1

**Actual Result:** Not yet confirmed.

**Status:** Pending verification.

### Test 5: Missing Input File

**Input:** Temporarily rename student.txt so the program cannot find it.

**Expected Result:** The program should display an error message and stop.

**Actual Result:** Not yet confirmed.

**Status:** Pending verification.

### Final Test: Original Records Restored

**Input:** The original five assigned records restored to student.txt.

**Expected Result:** All five records sorted alphabetically with their original IDs and GPAs.

**Actual Result:** The final output matched the expected alphabetical order and preserved all five records.

**Status:** Passed.

## Code Explanation

### 1. How do you read the three fields, and how do you keep each record together during sorting?

I used fstream to read the name, ID, and GPA from student.txt. I stored them in three separate arrays. When the program sorts the names, it also moves the matching ID and GPA so the information stays together.

### 2. Name the sorting algorithm you used and trace one pass or insertion with the assigned records.

I used insertion sort. It takes one name at a time and compares it with the names before it. For example, Brian starts after Zoe in the original list. Since Brian comes before Zoe alphabetically, Zoe moves to the right and Brian takes that position.

### 3. How do you ensure an already sorted file and a reverse-ordered file both work?

The program compares the names and moves them into alphabetical order using insertion sort. It does not depend on the original order of the records. I tested the reverse-ordered records and the program sorted them correctly.

### 4. How do fstream, setw, your working directory, and the file-open checks affect the result?

fstream allows the program to read information from one file and write it to another. setw helps line up the columns in the output file. The input file needs to be in the program's working directory so it can be found. The file-open checks display an error if a file cannot be opened.
