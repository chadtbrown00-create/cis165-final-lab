# CIS-165 Final Lab

**Course:** CIS-165-W198

## Project Description

This program reads student information from a text file, sorts the students by name, and saves the sorted information into another file.

## Initial Plan

I will read five student records from student.txt. Each record has a name, ID, and GPA. I will store the information in separate arrays and use loops to process the records.

I plan to use insertion sort to put the names in alphabetical order. When I move a name, I will also move the matching ID and GPA so the information stays together.

After sorting, I will write the records to sorted_student.txt. I will use fstream to work with the files and setw to keep the columns lined up.

I will also check that both files open correctly before trying to read or write anything.

## Variables and Arrays

- Names: Stores the student names.
- IDs: Stores the student IDs.
- GPAs: Stores the student GPAs.
- i and j: Used to control the loops and sorting process.

## Column Widths

- Name: 15 characters
- ID: 10 characters
- GPA: 10 characters

## How to Compile and Run

Compile using C++17:

g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

Run the program:

./sort_students

Make sure student.txt is in the working directory.

## Testing

Test results will be added after running the program.

## Code Explanation

Answers to the lab questions will be added after completing and testing the program.
