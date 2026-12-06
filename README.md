# Programming in C

**Symbiosis Institute of Technology, Nagpur**  
**Academic Year:** 2026–27 | **Semester:** I  
**Batch:** 2026–30 | **Credits:** 4  
**Course Code:** TEE7300P / 0705210101  
**Course Coordinator:** Dr. Monali Gulhane

## About the Repository

This repository contains C source-code files for the **Programming in C** laboratory practicals. The original `01_Basic_Programs` and `02_Operators` folders are retained as they were. The remaining practical files are organized into topic-based folders for easier navigation.

## Repository Structure

| Folder | Contents |
|---|---|
| [01_Basic_Programs](01_Basic_Programs/) | Original introductory program files |
| [02_Operators](02_Operators/) | Original arithmetic, logical, relational, and greatest-of-three examples |
| [03_Branching_Statements](03_Branching_Statements/) | Conditional and switch-case programs |
| [04_Looping_Statements](04_Looping_Statements/) | Programs using loops |
| [05_Arrays_and_Matrices](05_Arrays_and_Matrices/) | Array and matrix operations |
| [06_Strings](06_Strings/) | String handling functions |
| [07_Functions](07_Functions/) | User-defined functions and recursion |
| [08_Pointers](08_Pointers/) | Pointer examples |
| [09_Storage_Classes](09_Storage_Classes/) | Storage class examples |
| [10_Practical_Programs](10_Practical_Programs/) | Other laboratory practical programs |
| [11_Course_Materials](11_Course_Materials/) | Course notes and PDF materials |
| [12_Viva_Questions](12_Viva_Questions/) | Viva questions and revision resources |

## Practical Programs

### 01 – Basic Programs

The original contents of this folder have been retained unchanged.

### 02 – Operators

The original contents of this folder have been retained unchanged:
- [Arithmetic Operations](02_Operators/01_arithmetic_operations.c)
- [Logical Operators](02_Operators/02_logical_operators.c)
- [Relational Operators](02_Operators/03_relational_operators.c)
- [Greatest of Three Numbers](02_Operators/04_greatest_of_three.c)

### 03 – Branching Statements

- [Weekday Using Switch-Case](03_Branching_Statements/02_weekday_switch_case.c)
- [Check Whether a Number Is Within a Range](03_Branching_Statements/03_check_given_integer.c)
- [Roots of a Quadratic Equation](03_Branching_Statements/04_quadratic_equation_roots.c)
- [Number of Days in a Month](03_Branching_Statements/05_days_in_month.c)

### 04 – Looping Statements

- [Sum of Digits of a Five-Digit Number](04_Looping_Statements/01_sum_of_five_digits.c)

### 05 – Arrays and Matrices

- [Mean, Variance, and Deviation](05_Arrays_and_Matrices/01_mean_variance_deviation.c)
- [Sum of Positive and Negative Array Elements](05_Arrays_and_Matrices/02_array_positive_negative_sum.c)
- [Transpose of a Matrix](05_Arrays_and_Matrices/03_matrix_transpose.c)
- [Lower Triangular Matrix](05_Arrays_and_Matrices/04_lower_triangular_matrix.c)

### 06 – Strings

- [String Concatenation Using strcat()](06_Strings/01_strcat_function.c)
- [String Copying Using strcpy()](06_Strings/02_strcpy_function.c)
- [String Comparison Using strcmp()](06_Strings/03_strcmp_function.c)

### 07 – Functions

- [Prime and Armstrong Number Checks](07_Functions/01_prime_armstrong_numbers.c)
- [Fibonacci Series Using Recursion](07_Functions/02_fibonacci_recursion.c)

### 08 – Pointers

- [Area and Circumference of a Circle Using Pointer Parameters](08_Pointers/01_area_circumference_circle.c)

### 09 – Storage Classes

No storage-class source file is currently included. This folder is reserved for examples using `auto`, `extern`, `static`, and `register`.

### 10 – Practical Programs

- [Addition of Distances Using a Structure](10_Practical_Programs/01_distance_addition.c)
- [CGPA Calculation Using a Structure](10_Practical_Programs/02_cgpa_using_structure.c)
- [Usage of Unions](10_Practical_Programs/03_usage_of_unions.c)

### 11 – Course Materials

No course notes or PDF materials are currently included.

### 12 – Viva Questions

No viva question documents are currently included.

## How to Compile and Run

1. Open the required `.c` file.
2. Compile it using a C compiler such as GCC. For example:

   ```bash
   gcc path/to/program.c -o program
   ```

3. Run the generated executable. On Windows PowerShell, use:

   ```powershell
   .\program.exe
   ```

4. For programs that use functions from the math library (such as `sqrt()`), GCC may require the `-lm` option:

   ```bash
   gcc path/to/program.c -o program -lm
   ```

## Notes

- The first two folders are retained in their original form.
- The remaining practical files are grouped by their main programming topic.
- Some programs demonstrate more than one concept.
- New practicals, course materials, and viva resources can be added to the corresponding folders as they become available.

---

*Created for academic learning and Programming in C practical work.*
