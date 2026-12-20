# CIS-165 Final Lab: Read, Sort, and Write Records

**Course:** CIS-165-W198

## Project Description

This program reads five student records from `student.txt`, sorts the students alphabetically by name using insertion sort, and writes the sorted records to `sorted_student.txt`.

Each student has a name, ID, and GPA. The program uses parallel arrays to keep this information together while sorting.

## Initial Plan

My plan was to use `fstream` to read the student records from the input file. I would store the names, IDs, and GPAs in separate arrays and use insertion sort to organize the students alphabetically. After sorting, I would write the results to an output file using `setw` and `iomanip` to format the columns.

## Program Details

- Input file: `student.txt`
- Output file: `sorted_student.txt`
- Programming language: C++17
- Sorting algorithm: Insertion sort
- Number of records: 5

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

### Test 1: Original Assigned Records

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Expected output:**

```text
Name           ID        GPA
Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7
```

**Actual result:** Matched expected output.

**Status:** Passed

### Test 2: Already-Sorted Records

**Input:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```

**Expected result:** Records remain in alphabetical order with IDs and GPAs unchanged.

**Actual result:** Matched expected output.

**Status:** Passed

### Test 3: Reverse Alphabetical Records

**Input:**

```text
Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8
```

**Expected result:** Records are sorted alphabetically from Alex to Zoe, with IDs and GPAs staying with their names.

**Actual result:** Matched expected output.

**Status:** Passed

### Test 4: Custom Fictional Records

**Input:**

```text
Kevin 2050 3.5
Daniel 2020 3.9
Marcus 2040 3.1
Chris 2010 3.7
Andre 2030 3.4
```

**Expected output:**

```text
Name           ID        GPA
Andre          2030      3.4
Chris          2010      3.7
Daniel         2020      3.9
Kevin          2050      3.5
Marcus         2040      3.1
```

**Actual result:** Matched expected output.

**Status:** Passed

### Test 5: Missing Input File

**Test performed:** Renamed `student.txt` so the program could not find the input file.

**Expected result:**

```text
Error: Could not open student.txt
```

**Actual result:** Displayed the expected error message and stopped.

**Status:** Passed

### Test 6: Final Restored Records

**Test performed:** Restored the original assigned records and ran the program again.

**Expected result:** Original records sorted alphabetically with the correct IDs and GPAs.

**Actual result:** Matched expected output.

**Status:** Passed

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
