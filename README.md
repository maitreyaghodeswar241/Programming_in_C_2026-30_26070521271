# Programming in C

**Symbiosis Institute of Technology, Nagpur**  
**Academic Year:** 2026–27 | **Semester:** I  
**Batch:** 2026–30 | **Credits:** 4  
**Course Code:** TEE7300 / 0705210101  
**Course Coordinator:** Dr. Monali Gulhane

---

## About the Repository

This repository contains the C source-code files for the **Programming in C** laboratory practicals. It includes 24 C source-file entries, covering fundamental programming concepts and practical implementations.

The programs are organised into **12 topic-based folders**, making it easier to navigate, understand, compile and execute individual programs. Each folder focuses on a particular concept of C programming, from basic arithmetic operations to pointers, storage classes, structures and unions.

The repository also includes course reference materials and viva questions to support practical learning and examination preparation.

## Quick Navigation

| Folder | Topic | Programs / Materials |
|---|---|---:|
| [01_Basic_Programs](01_Basic_Programs/) | Basic C Programs | 1 |
| [02_Operators](02_Operators/) | Operators | 4 |
| [03_Branching_Statements](03_Branching_Statements/) | Decision Making | 4 |
| [04_Looping_Statements](04_Looping_Statements/) | Loops | 1 |
| [05_Arrays_and_Matrices](05_Arrays_and_Matrices/) | Arrays and Matrices | 4 |
| [06_Strings](06_Strings/) | String Handling | 3 |
| [07_Functions](07_Functions/) | Functions and Recursion | 2 |
| [08_Pointers](08_Pointers/) | Pointers | 1 |
| [09_Storage_Classes](09_Storage_Classes/) | Storage Classes | 1 |
| [10_Practical_Programs](10_Practical_Programs/) | Structures and Unions | 3 |
| [11_Course_Materials](11_Course_Materials/) | Reference Documents | 2 |
| [12_Viva_Questions](12_Viva_Questions/) | Viva Preparation | 35 Questions |

---

## What We Learn From This Course

By working through these practical programs, a student learns to:

- **Write and structure C programs:** Understand the use of `main()`, variables, data types, `printf()` and `scanf()`.
- **Use operators correctly:** Perform arithmetic calculations and use relational, logical and ternary operators.
- **Make decisions in code:** Apply `if-else`, nested conditions and `switch-case` statements.
- **Repeat tasks with loops:** Use `while` and `for` loops to solve repetitive problems.
- **Process arrays and matrices:** Calculate statistical values, perform matrix transposition and identify special matrix types.
- **Work with strings:** Use functions such as `strcat()`, `strcpy()` and `strcmp()`.
- **Create reusable functions:** Divide programs into smaller functions and understand recursion.
- **Understand pointers:** Work with memory addresses, pointer arguments and multiple output parameters.
- **Understand storage classes:** Explore `auto`, `static`, `extern` and `register`.
- **Work with user-defined data types:** Use structures and unions to organise data.
- **Develop logical thinking:** Understand problem statements, implement algorithms and analyse program outputs.

---

## Practical Programs

The following sections provide an interactive overview of the programs present in each folder.

**Tip:** Click on any topic heading to expand its practical list and access the corresponding source-code files.

### 01 – Basic Programs

<details>
<summary><strong>01_Basic_Programs – Introductory C Programming (1 Program)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [arithmetic_operations.c](01_Basic_Programs/arithmetic_operations.c) | Performs addition, subtraction, multiplication, division and modulus on two integers. | Basic input/output, arithmetic operators and integer calculations |

</details>

### 02 – Operators

<details>
<summary><strong>02_Operators – Operators in C (4 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [arithmetic_operations.c](02_Operators/arithmetic_operations.c) | Performs five arithmetic operations on two numbers. | Arithmetic operators |
| [logical_operators.c](02_Operators/logical_operators.c) | Checks conditions using AND, OR and NOT. | `&&`, `||`, `!` |
| [relational_operators.c](02_Operators/relational_operators.c) | Compares two numbers using relational operators. | `<`, `>`, `<=`, `>=`, `==`, `!=` |
| [greatest_of_three.c](02_Operators/greatest_of_three.c) | Finds the greatest among three numbers. | Nested ternary operator |

</details>

### 03 – Branching Statements

<details>
<summary><strong>03_Branching_Statements – Decision Making (4 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [weekday_switch_case.c](03_Branching_Statements/weekday_switch_case.c) | Displays the weekday corresponding to the entered number. | `switch-case`, `break`, `default` |
| [check_given_integer.c](03_Branching_Statements/check_given_integer.c) | Checks whether a number lies between two given limits. | `if-else`, logical AND |
| [quadratic_equation_roots.c](03_Branching_Statements/quadratic_equation_roots.c) | Calculates the roots and identifies their nature. | Discriminant, conditional statements, `sqrt()` |
| [days_in_month.c](03_Branching_Statements/days_in_month.c) | Displays the number of days in a given month. | `switch-case`, multiple cases |

</details>

### 04 – Looping Statements

<details>
<summary><strong>04_Looping_Statements – Loop Programs (1 Program)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [sum_of_five_digits.c](04_Looping_Statements/sum_of_five_digits.c) | Calculates the sum of the digits of a five-digit number. | `while` loop, modulus and integer division |

</details>

### 05 – Arrays and Matrices

<details>
<summary><strong>05_Arrays_and_Matrices – Array and Matrix Operations (4 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [mean_variance_deviation.c](05_Arrays_and_Matrices/mean_variance_deviation.c) | Calculates the mean, variance and standard deviation of entered values. | Arrays, loops, statistical calculations, `sqrt()` |
| [array_positive_negative_sum.c](05_Arrays_and_Matrices/array_positive_negative_sum.c) | Calculates the sum of positive and negative input values. | Loops, conditional statements, accumulation |
| [matrix_transpose.c](05_Arrays_and_Matrices/matrix_transpose.c) | Displays the transpose of a square matrix. | Two-dimensional arrays, nested loops |
| [lower_triangular_matrix.c](05_Arrays_and_Matrices/lower_triangular_matrix.c) | Checks whether a given square matrix is lower triangular. | Matrix indexing, nested loops, conditions |

</details>

### 06 – Strings

<details>
<summary><strong>06_Strings – String Handling (3 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [strcat_function.c](06_Strings/strcat_function.c) | Joins two strings into one. | `strcat()`, string concatenation |
| [strcpy_function.c](06_Strings/strcpy_function.c) | Copies the contents of one string into another. | `strcpy()`, string copying |
| [strcmp_function.c](06_Strings/strcmp_function.c) | Compares two strings and displays their relationship. | `strcmp()`, string comparison |

**Header file used:** `<string.h>`

</details>

### 07 – Functions

<details>
<summary><strong>07_Functions – Functions and Recursion (2 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [prime_armstrong_numbers.c](07_Functions/prime_armstrong_numbers.c) | Checks whether a number is prime and Armstrong using separate functions. | User-defined functions, loops, number operations |
| [fibonacci_recursion.c](07_Functions/fibonacci_recursion.c) | Generates the Fibonacci series using a recursive function. | Recursion, function calling, base condition |

**Header file included:** `<math.h>` in the prime and Armstrong program.

</details>

### 08 – Pointers

<details>
<summary><strong>08_Pointers – Pointer Operations (1 Program)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [area_circumference_circle.c](08_Pointers/area_circumference_circle.c) | Calculates the area and circumference of a circle using pointer arguments to return both results. | Pointer variables, addresses, dereferencing, function arguments |

</details>

### 09 – Storage Classes

<details>
<summary><strong>09_Storage_Classes – Storage Classes in C (1 Program)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [storage_classes.c](09_Storage_Classes/storage_classes.c) | Demonstrates all four storage classes through variables and repeated function calls. | `auto`, `static`, `extern`, `register` |

**Important concepts:**

- `auto`: Automatic storage duration for local variables.
- `static`: Retains its value between function calls.
- `extern`: Refers to a variable with external linkage.
- `register`: Suggests register storage to the compiler.

</details>

### 10 – Practical Programs

<details>
<summary><strong>10_Practical_Programs – Structures and Unions (3 Programs)</strong></summary>

| Program | Description | Concepts Learned |
|---|---|---|
| [distance_addition.c](10_Practical_Programs/distance_addition.c) | Adds two distances expressed in feet and inches. | Structures, member access, calculations |
| [cgpa_using_structure.c](10_Practical_Programs/cgpa_using_structure.c) | Calculates CGPA and displays the corresponding class using student information. | Structures, functions, conditional statements |
| [usage_of_unions.c](10_Practical_Programs/usage_of_unions.c) | Demonstrates how union members share the same memory location. | Union declaration, memory sharing |

</details>

### 11 – Course Materials

<details>
<summary><strong>11_Course_Materials – Reference Documents (2 PDFs)</strong></summary>

| Document | Purpose |
|---|---|
| [Course Syllabus.pdf](11_Course_Materials/Course%20Syllabus.pdf) | Course syllabus and academic reference |
| [GitHub_Help_Manual.pdf](11_Course_Materials/GitHub_Help_Manual.pdf) | GitHub reference manual |

</details>

### 12 – Viva Questions

<details>
<summary><strong>12_Viva_Questions – Viva Preparation (35 Questions)</strong></summary>

The viva question collection contains 35 important questions with concise answers, organised into eight sections.

| Section | Questions | Main Topics |
|---|---:|---|
| Basics and Operators | 1–5 | Arithmetic, logical and ternary operators |
| Branching and Loops | 6–10 | Switch-case, loops and digit extraction |
| Arrays and Matrices | 11–15 | Arrays, transpose and variance |
| Strings | 16–19 | String functions and null character |
| Functions and Recursion | 20–23 | Recursion, arguments and mathematical functions |
| Pointers | 24–28 | Addresses, dereferencing and dynamic memory |
| Storage Classes | 29–31 | `auto`, `static`, `extern`, `register` |
| Structures and Unions | 32–35 | Structures, unions and enumerations |

**[Open Viva Questions and Answers](12_Viva_Questions/README.md)**

</details>

---

## Example

**Program:** `01_Basic_Programs/arithmetic_operations.c`

**Input**
```text
9
8
```

**Output**
```text
17
1
72
1
1
```

The five output lines represent addition, subtraction, multiplication, integer division and modulus respectively.

---

## How to Compile and Run

The programs can be compiled and executed using GCC or another compatible C compiler.

### 1. Compile a C program

Example using the arithmetic operations program:

```bash
gcc 01_Basic_Programs/arithmetic_operations.c -o arithmetic_operations.exe
```

### 2. Run the executable

On Windows PowerShell:

```powershell
.\arithmetic_operations.exe
```

### 3. Compile programs using the math library

Programs using functions such as `sqrt()` may require the math library during compilation with GCC:

```bash
gcc 03_Branching_Statements/quadratic_equation_roots.c -o quadratic_roots.exe -lm
```

```bash
gcc 05_Arrays_and_Matrices/mean_variance_deviation.c -o statistics.exe -lm
```

### 4. Download the repository

To download all source files and course materials together:

1. Open the repository's main GitHub page.
2. Click the **Code** button.
3. Select **Download ZIP**.
4. Extract the downloaded folder and open it in VS Code.

---

*Created for academic learning and Programming in C practical work – Academic Year 2026–27.*