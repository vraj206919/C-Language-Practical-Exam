# C-Language-Practical-Exam


This repository contains basic C programming exercises covering fundamental concepts like conditional statements, arrays, functions, pointers, and patterns.

---

## 🧠 Questions Covered

### ✅ Q1: Check Positive/Negative & Vowel/Consonant

This program:

* Checks whether a number is **positive, negative, or zero**
* Checks whether a character is a **vowel or consonant** using `switch`

* GDB LINK : - https://onlinegdb.com/TnvBXyG1-

```c
#include <stdio.h>

int main() {
    int num;
    char ch;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        printf("The number is Positive.\n");
    else if (num < 0)
        printf("The number is Negative.\n");
    else
        printf("The number is Zero.\n");

    printf("\nEnter a character: ");
    scanf(" %c", &ch);

    switch(ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("The character is a Vowel.\n");
            break;
        default:
            printf("The character is a Consonant.\n");
    }

    return 0;
}
```

### 📌 Sample Output

```
Enter a number: 5
The number is Positive.

Enter a character: a
The character is a Vowel.
```

---

### ✅ Q2: Smallest Element in 1D Array

This program finds the **smallest element** in an array.

* GDB LINK : - https://onlinegdb.com/7s-R8eGoG

```c
#include <stdio.h>

int main() {
    int n, i;

    scanf("%d", &n);
    int array[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    int smallest = array[0];

    for(i = 1; i < n; i++) {
        if(array[i] < smallest) {
            smallest = array[i];
        }
    }

    printf("%d", smallest);

    return 0;
}
```

### 📌 Sample Output

```
Input:
5
10 3 25 1 8

Output:
1
```

---

### ✅ Q3: Reverse a 3-Digit Number (Function)

This program reverses a **3-digit number** using a function.

* GDB LINK : - https://onlinegdb.com/eiHpPpnPr

```c
#include <stdio.h>

int reverse(int num) {
    int a, b, c, reverce;

    a = num / 100;
    b = (num / 10) % 10;
    c = num % 10;

    reverce = c * 100 + b * 10 + a;

    return reverce;
}

int main() {
    int num, result;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    if (num >= 100 && num <= 999) {
        result = reverse(num);
        printf("Reversed number = %d\n", result);
    } else {
        printf("Invalid Input!");
    }

    return 0;
}
```

### 📌 Sample Output

```
Enter a 3-digit number: 123
Reversed number = 321
```

---

### ✅ Q4: Square of Array Elements Using Pointer

This program calculates **square of elements** using pointers.

* GDB LINK : - https://onlinegdb.com/elWcfy55q

```c
#include <stdio.h>

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int *ptr = arr;

    printf("Squares:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", (*(ptr + i)) * (*(ptr + i)));
    }

    return 0;
}
```

### 📌 Sample Output

```
Enter number of elements: 3
Enter elements:
2 3 4
Squares:
4 9 16
```

---

### ✅ Q5: Pattern Printing (Nested Loop)

This program prints a **square pattern** using nested loops.

* GDB LINK : - https://onlinegdb.com/_36Y0k2fe

```c
#include <stdio.h>

int main(){
    int i, j, n = 5;
    int value = 10;

    for(i = 1; i <= n; i++){
        int square = value * value;

        for(j = 1; j <= i; j++){
            printf("%d ", square);
        }

        printf("\n");
        value--;
    }

    return 0;
}
```

### 📌 Sample Output

```
100
81 81
64 64 64
49 49 49 49
36 36 36 36 36
```

---

## 🚀 How to Run

1. Install a C compiler (like GCC)
2. Save file as `.c`
3. Compile:

   ```
   gcc program.c -o program
   ```
4. Run:

   ```
   ./program
   ```

---

## 💡 Concepts Covered

* Conditional Statements (`if-else`, `switch`)
* Arrays (1D)
* Functions
* Pointers
* Nested Loops
* Pattern Printing

---

## 📌 Author

**Vraj Desai**

