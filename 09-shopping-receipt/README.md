# Project 09 — Shopping Receipt

## Description
A C program that asks for an item, its price and quantity, then prints a receipt with Ontario HST (13%).

## Features
- Reads the item name, quantity and price per item
- Re-asks until the quantity and price are greater than zero
- Calculates the subtotal, tax and final amount
- Asks whether to show the receipt (accepts Y or y)
- Prints money values with two decimal places

## Example Output
```text
===== RECEIPT =====
Item: Tea
Price: 13.00
Quantity: 1
-------------------
Total: 13.00
Tax (13%): 1.69
TO PAY: 14.69
===================
```

## Concepts Practiced
- Strings (`char` arrays) with `scanf("%19s")`
- `#define` constants instead of magic numbers
- `do-while` and `while` loops for input validation
- Logical operators (`||`)
- Printing `%` with `%%` in `printf`

## Known Limitation
The program does not handle non-numeric input correctly.

## Language
C
