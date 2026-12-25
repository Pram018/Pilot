Small scripting language in C++.

LANGUAGE FEATURES AND SYNTAX

The core language works only with numbers and uses { } for blocks.


1. NUMBERS (whole numbers only)
```
42
```

2. VARIABLES (no type keyword needed)
```
x = 10
y = x + 7
```

3. ARITHMETIC (+ - * /, with * and / done first)
```
2 + 3 * (4 - 1)
```

4. PRINT
```
print(x)
print x + 1
```

5. IF / ELSE (else is optional)
```
if (x) {
    print(1)
} else {
    print(0)
}
```
0 means false, any other number means true.


6. WHILE LOOP
```
n = 3
while (n) {
    print(n)
    n = n - 1
}
```
```
Output: 3 2 1
```

7. REPL (type code and run it immediately)
```
>> x = 5 + 3
>> print(x)
8
>> :exit
```

GRAMMAR
```
program    -> statement* EOF
statement  -> "print" expression
            | IDENTIFIER "=" expression
            | "if" expression block ("else" block)?
            | "while" expression block
            | expression
block      -> "{" statement* "}"
expression -> term (("+" | "-") term)*
term       -> factor (("*" | "/") factor)*
factor     -> NUMBER | IDENTIFIER | "(" expression ")"
```

EXTENSIONS (only sketched, not fully built)
```
Functions:    func add(a, b) { return a + b }
              (Chapter 10 writes "def" instead of "func")
Call:         add(2, 3)
Strings:      name = "John"
Read file:    data = read("input.txt")
Write file:   write("output.txt", data)
Import:       import "math.lang"
Comments:     // comment
Comparisons:  ==  !=  <=  >=
```