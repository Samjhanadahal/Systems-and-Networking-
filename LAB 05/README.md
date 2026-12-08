# Classification of C Functions by Arguments and Return Values

## 1. Introduction

This practical explores the classification of functions in the C programming language based on two important characteristics: the number of arguments accepted by a function and whether the function returns a value to the calling function.

Functions are an essential part of structured programming. They divide a program into smaller, manageable, and reusable sections, improving code readability, organization, and maintainability.

Based on these characteristics, C functions are classified into four main types:

1. Functions without arguments and without a return value.
2. Functions without arguments but with a return value.
3. Functions with arguments but without a return value.
4. Functions with arguments and with a return value.

## 2. Objectives

The main objectives of this practical are:

- To understand the concept and purpose of functions in C.
- To identify the four classifications of C functions.
- To understand the difference between arguments and return values.
- To understand the use of the `void` keyword and `return` statement.
- To implement and execute different types of functions using the GCC compiler.
- To understand how data is passed between calling and called functions.

## 3. Classification of C Functions

C functions can be classified into four types based on arguments and return values.

| Function Type | Arguments | Return Value |
|---|---|---|
| Type 1 | No | No |
| Type 2 | No | Yes |
| Type 3 | Yes | No |
| Type 4 | Yes | Yes |

### 3.1 Type 1: Without Arguments and Without Return Value

This type of function neither accepts arguments from the calling function nor returns a value.

**Characteristics:**
- Does not receive input arguments.
- Does not return any value.
- Uses `void` as its return type.
- Suitable for performing tasks that do not require external input or a returned result.

### 3.2 Type 2: Without Arguments but With Return Value

This type of function does not accept arguments but returns a value to the calling function.

**Characteristics:**
- Does not receive input arguments.
- Returns a value using the `return` statement.
- The returned value can be stored in a variable or used in an expression.
- Useful for generating or retrieving values without requiring external input.

### 3.3 Type 3: With Arguments and Without Return Value

This type of function accepts arguments from the calling function but does not return a value.

**Characteristics:**
- Receives input through parameters.
- Performs operations using the received arguments.
- Does not return a result.
- Commonly used for performing tasks such as displaying information or printing calculated results.

### 3.4 Type 4: With Arguments and With Return Value

This type of function accepts arguments, processes the received data, and returns a result to the calling function.

**Characteristics:**
- Accepts one or more input arguments.
- Performs calculations or other operations.
- Returns a result using the `return` statement.
- Supports code reusability and modular programming.
- Commonly used for mathematical calculations and data processing.

## 4. Compilation and Execution

All four programs are compiled independently using the GCC (GNU Compiler Collection) compiler in an Ubuntu/Linux environment.

Each program demonstrates one specific classification of C functions. The execution results are observed to verify the expected behaviour of each function type.

## 5. Summary of Observations

The following observations were made during this practical:

1. The `void` return type specifies that a function does not return a value.
2. The `void` parameter list specifies that a function does not accept arguments.
3. Arguments are used to transfer data from the calling function to the called function.
4. Parameters receive the values passed during a function call.
5. The `return` statement terminates function execution and passes a value back to the caller.
6. A function can perform an operation without returning a value.
7. Functions with both arguments and return values provide flexibility for calculations and data processing.
8. The appropriate function type depends on the requirements of the programming task.

## 6. Conclusion

This practical provided an understanding of the four classifications of functions in the C programming language based on arguments and return values.

By studying and implementing these four types, the differences between parameter passing, function execution, and returning values became clear.

Understanding these concepts is fundamental to structured and modular programming. They help programmers develop reusable, organized, readable, and maintainable C programs.

## 7. Technologies and Tools Used

| Tool | Purpose |
|---|---|
| C Programming Language | Implementation of functions |
| GCC Compiler | Compilation of C programs |
| Ubuntu Linux | Program execution environment |
| Visual Studio Code / Terminal | Writing and executing programs |

## 8. Practical Information

**Module Code:** ST5003CMD

**Module Name:** Operating Systems, Security and Networks

**Practical Topic:** Classification of C Functions by Arguments and Return Values

**Programming Language:** C

**Compiler:** GCC

**Operating System:** Ubuntu Linux

