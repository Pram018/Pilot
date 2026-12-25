# Small Scripting Language in C++

A tiny interpreted language written in C++. The core works with whole numbers and uses `{ }` for blocks.

## Features

- Whole numbers and variables (no type keywords)
- Arithmetic with `+ - * /` and parentheses
- `print`, `if` / `else`, and `while`
- Interactive REPL

## Quick Example

```
n = 3
while n {
    print(n)
    n = n - 1
}
```

Output:

```
3
2
1
```

## Syntax

### Numbers and variables

```
x = 10
y = x + 7
```

### Arithmetic

`*` and `/` are evaluated before `+` and `-`.

```
2 + 3 * (4 - 1)    // evaluates to 11
```

### Print

Parentheses are optional.

```
print(x)
print x + 1
```

### If / else

`0` is false and every other number is true. The `else` block is optional.

```
if x {
    print 1
} else {
    print 0
}
```

### While

The loop runs as long as the condition is not `0`.

```
while n {
    n = n - 1
}
```

### REPL

Type code and run it immediately. Use `:exit` to quit.

```
>> x = 5 + 3
>> print(x)
8
>> :exit
```

> The `//` notes in the examples above are explanations only. Comments are not supported yet.

## Grammar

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

## Roadmap

These are sketched but **not fully built**.

| Feature     | Planned syntax                   |
|-------------|----------------------------------|
| Functions   | `func add(a, b) { return a + b }` |
| Calls       | `add(2, 3)`                      |
| Strings     | `name = "John"`                  |
| Read file   | `data = read("input.txt")`       |
| Write file  | `write("output.txt", data)`      |
| Import      | `import "math.lang"`             |
| Comments    | `// comment`                     |
| Comparisons | `==  !=  <=  >=`                 |
