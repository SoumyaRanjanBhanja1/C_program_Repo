# Simple CLI Calculator in C

A clean, modular, menu-driven command-line calculator written in C. It performs basic arithmetic operations—**Addition**, **Subtraction**, **Multiplication**, and **Division**—on `double`-precision floating-point numbers, with built-in protection against division by zero.

---

## Features

- **Modular Function Design**: Each arithmetic operation is isolated in its own reusable function (`Addition`, `Subtraction`, `Multiplication`, `Division`).
- **Floating-Point Precision**: Uses the `double` data type so both integers and decimal numbers work seamlessly, formatting results to 2 decimal places (`%.2f`).
- **Safe Division**: Checks whether the divisor (`num2`) is `0` before dividing and displays an error message instead of crashing or producing `inf`/`NaN`.
- **Input Validation**: Uses a `default` case in the `switch` statement to catch invalid menu selections outside `1–4`.

---

## How to Compile and Run

### Using GCC (Linux / macOS / MinGW on Windows)

Save the program as `calculator.c`, then compile and run it from your terminal:

```bash
gcc calculator.c -o calculator
./calculator
```

On Windows (Command Prompt):

```cmd
gcc calculator.c -o calculator.exe
calculator.exe
```

### Online C Compilers

Paste the code directly into any online C compiler (such as Programiz, OnlineGDB, or OneCompiler) and click **Run**—no extra libraries or compiler flags are required.

---

## How the Code Works

### 1. Preprocessor Directive

```c
#include <stdio.h>
```

Includes the **Standard Input/Output** header file, which provides `printf()` for displaying output to the console and `scanf()` for reading user input from the keyboard.

### 2. Arithmetic Functions

Each operation is defined above `main()` as a function that accepts two `double` parameters (`num1`, `num2`) and returns a `double` result:

| Function | Parameters | Operation | Return Value |
| :--- | :--- | :--- | :--- |
| `Addition` | `double num1, double num2` | `num1 + num2` | Sum of the two numbers |
| `Subtraction` | `double num1, double num2` | `num1 - num2` | Difference (`num1` minus `num2`) |
| `Multiplication` | `double num1, double num2` | `num1 * num2` | Product of the two numbers |
| `Division` | `double num1, double num2` | `num1 / num2` | Quotient (`num1` divided by `num2`) |

### 3. Program Flow in `main()`

1. **Variable Declaration**:
   - `int choice` stores the user's menu selection (`1` to `4`).
   - `double num1` and `double num2` store the two numbers entered by the user.
2. **Menu Display & Choice Input**:
   - Prints the four numbered options on separate lines using `\n`.
   - Reads the integer selection with `scanf("%d", &choice)` (the `&` operator passes the memory address of `choice` so `scanf` can store the value).
3. **Reading Numbers (`%lf` vs `%.2f`)**:
   - Uses `scanf("%lf", &num1)` and `scanf("%lf", &num2)`. In C, `scanf` requires `%lf` (*long float*) to read a `double`, whereas `printf` accepts `%f` or `%.2f` (which rounds the output to 2 decimal places).
4. **Operation Routing with `switch`**:
   - Matches `choice` against `case 1` through `case 4`.
   - Each `case` calls the corresponding function inside `printf()` and exits the `switch` block with `break;` so execution does not fall through to the next case.
   - In `case 4`, an `if (num2 == 0)` check prevents division by zero before calling `Division(num1, num2)`.
   - The `default` branch catches any choice other than `1–4` and prompts the user to enter a valid option.

---

## Example Output

### Normal Calculation (Multiplication)

```text
1. Addition
2. Subtraction
3. Multiplication
4. Division
Please Enter Your Choice: 3
You chose option 3
Enter First Number: 12.5
Enter Second Number: 4
Multiplication: 50.00
```

### Division by Zero Guard

```text
1. Addition
2. Subtraction
3. Multiplication
4. Division
Please Enter Your Choice: 4
You chose option 4
Enter First Number: 10
Enter Second Number: 0
Error: Cannot divide by zero.
```

---

## Future Improvements
Need to Wrap the menu and `switch` block inside a `do-while` loop with a `5. Exit` option so users can perform multiple calculations without restarting the program.
- **More Operations**: Add exponentiation (`pow()` from `<math.h>`), square root (`sqrt()`), or modulus (`%` for integers).
- **Input Buffer Handling**: Check the return value of `scanf()` to handle accidental non-numeric input gracefully.
