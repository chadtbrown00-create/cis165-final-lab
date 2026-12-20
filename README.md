# CIS-165 Final Lab: Read, Sort, and Write Records

**Course:** CIS-165

## Project Description

This program reads five student records from `student.txt`, sorts the students alphabetically by name using insertion sort, and writes the sorted records to `sorted_student.txt`.

Each student has a name, ID, and GPA. The program uses parallel arrays to keep this information together while sorting.

## Initial Plan

My plan was to use `fstream` to read the student records from the input file. I would store the names, IDs, and GPAs in separate arrays and use insertion sort to organize the students alphabetically. After sorting, I would write the results to an output file using `setw` and `iomanip` to format the columns.

## Program Details

- **Input file:** `student.txt`
- **Output file:** `sorted_student.txt`
- **Programming language:** C++17
- **Sorting algorithm:** Insertion sort
- **Number of records:** 5

The program checks whether the input and output files open successfully. It also checks whether all five records can be read.

## How to Compile and Run

Compile:

```bash
g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students
```

Run:

```bash
./sort_students
```

Make sure `student.txt` is in the same directory as the program.

## Testing Results

| Test | Expected Result | Actual Result | Status |
|---|---|---|---|
| Original records | Alphabetical order | Matched expected output | Passed |
| Already sorted records | Remain alphabetical | Matched expected output | Passed |
| Reverse alphabetical records | Sort alphabetically | Matched expected output | Passed |
| Custom fictional records | Sort alphabetically with correct IDs and GPAs | Matched expected output | Passed |
| Missing input file | Display an error and stop | Correct error displayed | Passed |
| Final restored records | Original records sorted correctly | Matched expected output | Passed |

## Questions and Explanations

**1. Why did I choose insertion sort?**

I chose insertion sort because it is straightforward to understand and works well for a small number of records. It compares each name with the names before it and places it in the correct position.

**2. How did I keep the student information together?**

I used parallel arrays for names, IDs, and GPAs. Whenever a name moves during sorting, its ID and GPA move with it.

**3. What is the purpose of `fstream`?**

I used file streams to read student information from `student.txt` and write the sorted information to `sorted_student.txt`.

**4. What is the purpose of `setw` and `iomanip`?**

I used `setw` to set the width of the output columns so the names, IDs, and GPAs line up neatly.

## Conclusion

This lab helped me practice reading and writing files, working with arrays, using insertion sort, and formatting output. Testing with different input orders helped verify that the program sorts the records correctly and keeps each student's information together.
