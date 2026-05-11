\# Decimal to Binary Converter in C++



A simple C++ program that converts a decimal number into binary form using the division-by-2 method.



This project is built using:

\- Classes

\- Header files

\- Source files

\- Arrays

\- Loops

\- Basic Object-Oriented Programming (OOP)



\---



\# Project Structure



```txt

Decimal-To-Binary-Converter/

│

├── binary.h

├── binary.cpp

├── main.cpp

└── README.md

```



\---



\# Features



\- Takes decimal input from user

\- Converts decimal to binary manually

\- Displays quotient and remainder steps

\- Uses arrays to store remainders

\- Organized into separate `.h` and `.cpp` files



\---



\# Example Output



```txt

Enter a decimal number : 13



2 | 13

2 | 6 - 1

2 | 3 - 0

&#x20; | 1 - 1



Binary of 13 = 1 1 0 1

```



\---



\# Technologies Used



\- C++

\- OOP Concepts

\- Arrays

\- Loops

\- Header Files



\---



\# How It Works



The program repeatedly:



1\. Divides the number by 2

2\. Stores the remainder

3\. Continues until quotient becomes 1

4\. Prints remainders in reverse order



Binary conversion formula:



```txt

Decimal % 2 → Remainder

Decimal / 2 → Quotient

```



\---



\# Compilation



\## Using g++



```bash

g++ main.cpp binary.cpp -o app

```



Run:



```bash

./app

```



Windows:



```bash

app.exe

```



\---



\# Learning Concepts



This project helps beginners understand:



\- Decimal to Binary conversion

\- Array indexing

\- Loops

\- Class creation

\- Header and source file separation

\- Basic program structure in C++



\---



\# Author



Fasih



\---



