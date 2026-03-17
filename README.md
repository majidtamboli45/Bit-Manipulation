# Bit Manipulation

A collection of C++ programs demonstrating fundamental bit manipulation and number conversion algorithms.

## Table of Contents

- [Overview](#overview)
- [Files](#files)
- [Getting Started](#getting-started)
- [Algorithms](#algorithms)

## Overview

This repository contains C++ implementations of common number system conversion algorithms that form the foundation of bit manipulation:

- Converting a **Decimal** (base-10) number to its **Binary** (base-2) representation
- Converting a **Binary** (base-2) string back to its **Decimal** (base-10) value

## Files

| File | Description |
|------|-------------|
| `1]ConvertDecimalToBinary.cpp` | Converts a decimal integer to a binary string |
| `2]ConvertBinaryToDecimal.cpp` | Converts a binary string to a decimal integer |

## Getting Started

### Prerequisites

- A C++ compiler (e.g., `g++`)

### Compilation & Running

**Convert Decimal to Binary:**

```bash
g++ "1]ConvertDecimalToBinary.cpp" -o decimal_to_binary
./decimal_to_binary
```

**Convert Binary to Decimal:**

```bash
g++ "2]ConvertBinaryToDecimal.cpp" -o binary_to_decimal
./binary_to_decimal
```

## Algorithms

### 1. Decimal to Binary (`1]ConvertDecimalToBinary.cpp`)

Converts a positive decimal integer to its binary string representation using repeated division by 2.

**How it works:**
1. Divide the number by 2 repeatedly, recording the remainder (`0` or `1`) at each step.
2. Continue until the quotient reaches 1.
3. Append the final `1`.
4. Reverse the collected remainders to get the binary representation.

**Example:**

| Input (Decimal) | Output (Binary) |
|----------------|-----------------|
| `17`           | `10001`         |
| `10`           | `1010`          |
| `5`            | `101`           |

### 2. Binary to Decimal (`2]ConvertBinaryToDecimal.cpp`)

Converts a binary string to its decimal integer equivalent using positional weighting.

**How it works:**
1. Iterate over the binary string from right to left.
2. For each `'1'` bit, add the corresponding power of 2 to the result.
3. Double the power of 2 at each step.

**Example:**

| Input (Binary) | Output (Decimal) |
|----------------|-----------------|
| `"1010"`       | `10`            |
| `"10001"`      | `17`            |
| `"101"`        | `5`             |
