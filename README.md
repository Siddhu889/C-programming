# C Programming

I organized my C exercises by topic so I can revisit a problem and compare different ways to solve it. The repository contains 168 C source files across nine sections. Some exercises have multiple versions.

## Where to start

- [Array search](06-arrays/operations/search-array.c) and [search using a function](06-arrays/arrays-and-functions/search.c)
- [Floyd’s triangle](04-patterns/floyd-triangle.c)
- [Book Management](09-mini-projects/book-management/book-management.c)

## Exercises by topic

| Folder | Practice area | C files |
| --- | --- | ---: |
| [01-programming-basics](01-programming-basics/) | Arithmetic, averages, temperature and geometry | 10 |
| [02-conditional-statements](02-conditional-statements/) | Character checks, leap years, operators and triangles | 8 |
| [03-loops](03-loops/) | Counting, multiplication tables and nested loops | 9 |
| [04-patterns](04-patterns/) | Triangles, pyramids, diamonds and squares | 10 |
| [05-functions](05-functions/) | Four sets of function exercises | 91 |
| [06-arrays](06-arrays/) | Searching, merging, reversing and passing arrays to functions | 19 |
| [07-pointers](07-pointers/) | Pointer exercises | 11 |
| [08-strings](08-strings/) | String operations and user-defined functions | 9 |
| [09-mini-projects](09-mini-projects/) | Book management | 1 |

## Compile one exercise

Install GCC and open a terminal in the repository root. Compile exercises individually because different files can define their own main function.

    gcc -std=c11 -Wall -Wextra 04-patterns/floyd-triangle.c -o floyd.exe
    ./floyd.exe

The commands above use Git Bash on Windows. To try another exercise, replace the source path and output name. Some examples may depend on compiler-specific headers or require the math library.
