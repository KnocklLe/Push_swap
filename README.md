*This project has been created as part of the 42 curriculum by edolemai, mbou-ani.*

# Push_swap

## Description

**Push_swap** is an algorithmic project from the 42 curriculum. Its goal is to sort a stack of integers using a limited set of operations while minimizing the number of instructions.

The program manipulates two stacks:

- **Stack A:** Contains the initial list of integers.
- **Stack B:** Used as an auxiliary stack during sorting.

The objective is to sort Stack A in ascending order.

This implementation provides three sorting algorithms and an adaptive selection mode based on the initial disorder of the input.

## Features

- Three sorting algorithms: Simple, Medium and Complex.
- Adaptive algorithm selection.
- Input validation and duplicate detection.
- Integer overflow and underflow checks.
- Operation counting.
- Ranking system to normalize input values.
- Disorder calculation.
- Support for up to 4096 integers.

## Installation

Clone the repository:

```bash
git clone https://github.com/KnocklLe/Push_swap.git
cd Push_swap
```

Compile the project:

```bash
make
```

## Usage

Run the program with a list of integers:

```bash
./push_swap 4 67 3 2 1
```

The adaptive algorithm is selected by default.

### Available algorithms

| Flag | Algorithm | Description |
|---|---|---|
| `--simple` | Selection-based sort | Repeatedly extracts the smallest element. |
| `--medium` | Chunk sort | Divides ranked values into chunks. |
| `--complex` | Radix sort | Sorts values using decimal digit distribution. |
| `--adaptive` | Automatic | Selects an algorithm according to the initial disorder. |

Examples:

```bash
./push_swap 4 67 3 2 1 --simple
./push_swap 4 67 3 2 1 --medium
./push_swap 4 67 3 2 1 --complex
./push_swap 4 67 3 2 1 --adaptive
```

### Adaptive algorithm

The adaptive mode calculates the initial disorder of Stack A and selects an algorithm using these thresholds:

| Disorder | Selected algorithm |
|---|---|
| Below 0.20 | Simple |
| From 0.20 to below 0.50 | Medium |
| 0.50 to 1 | Complex |

## Algorithms

### 1. Simple – Selection-based sorting

The simple algorithm repeatedly searches for the smallest value in Stack A.

Its execution follows these steps:

1. Find the index of the smallest element in Stack A.
2. Bring it to the top using the shortest rotation direction (`ra` or `rra`).
3. Push it to Stack B using `pb`.
4. Repeat while Stack A contains elements to extract.
5. Move the elements back to Stack A using `pa`.

This approach is straightforward and is intended for small or relatively ordered inputs.

**Time complexity:** O(n²) for the selection work, excluding the cost of stack rotations and shifts in this implementation.

### 2. Medium – Chunk sort

The medium algorithm uses a chunk-based strategy.

First, `index_ranking()` replaces the original values with consecutive ranks from `0` to `n - 1`. The algorithm then calculates a number of chunks close to the square root of the input size.

It works in two phases.

**Phase 1 – Distribution**

1. Calculate the number of chunks using the square root of the input size.
2. Calculate the size of each chunk.
3. Scan Stack A for values belonging to the current rank interval.
4. Push matching values to Stack B using `pb`.
5. Rotate Stack A using `ra` when the top value does not belong to the current chunk.
6. Continue until all chunks have been distributed.

**Phase 2 – Reconstruction**

1. Start with the highest rank in Stack B.
2. Find its position in Stack B.
3. Bring it to the top using the shortest rotation direction (`rb` or `rrb`).
4. Push it back to Stack A using `pa`.
5. Decrease the target rank and repeat.

Retrieving elements in descending rank order and pushing them onto Stack A produces ascending order in Stack A.

### 3. Complex – Radix sort

The complex algorithm implements a decimal Least Significant Digit (LSD) Radix Sort.

Before sorting, the ranking system converts input values into consecutive non-negative integers. This makes it possible to process their decimal digits.

The algorithm works as follows:

1. Calculate the maximum rank.
2. Start with the units digit (`div = 1`).
3. For each digit from `0` to `9`, scan the current elements of Stack A.
4. Push elements whose current digit matches the digit being processed to Stack B using `pb`.
5. Rotate non-matching elements using `ra`.
6. After processing the ten digit values, restore Stack B to Stack A using `pa`.
7. Multiply the divisor by 10 to process the next decimal position.
8. Repeat until all digit positions have been processed.

The algorithm uses stable digit passes to progressively sort the ranked values.

**Sorting phase complexity:** O(n × d), where `d` is the number of decimal digits in the maximum rank. The ranking preprocessing in this implementation takes O(n²).

## Technical implementation

### Ranking system

The `index_ranking()` function replaces each original integer with its rank: the number of input values smaller than it.

Example:

```text
Original:  42  -5  100  12
Ranked:     2   0    3   1
```

This normalization makes the sorting algorithms independent of the magnitude or sign of the original values.

### Disorder calculation

The `compute_disorder()` function measures how unsorted Stack A is.

It compares every pair of elements and counts the pairs that are in the wrong order.

```text
Disorder = Incorrect pairs / Total pairs
```

A disorder of `0.0` means that Stack A is already sorted. A higher value indicates a more disordered input.

This metric is used by the adaptive mode to choose a sorting strategy.

**Time complexity:** O(n²).

### Stack operations

The project implements the eleven operations required by Push_swap.

| Operation | Description |
|---|---|
| `sa` | Swaps the first two elements of Stack A. |
| `sb` | Swaps the first two elements of Stack B. |
| `ss` | Performs `sa` and `sb` simultaneously. |
| `pa` | Pushes the top element of B onto A. |
| `pb` | Pushes the top element of A onto B. |
| `ra` | Rotates Stack A upwards. |
| `rb` | Rotates Stack B upwards. |
| `rr` | Performs `ra` and `rb` simultaneously. |
| `rra` | Rotates Stack A downwards. |
| `rrb` | Rotates Stack B downwards. |
| `rrr` | Performs `rra` and `rrb` simultaneously. |

Operations are tracked internally using counters.

## Input validation

The program checks input before starting the sorting process.

The following cases are handled:

- Invalid characters.
- Integer overflow and underflow.
- Duplicate integers.
- Empty input.
- More than 4096 integers.
- Unknown algorithm flags.
- Multiple algorithm flags.

Invalid input produces an `Error` message on standard error.

## Project structure

```text
Push_swap/
├── actions/
│   ├── pushstacks.c
│   ├── revrotastacks.c
│   ├── rotastacks.c
│   ├── swapstacks.c
│   └── utils.c
├── algos/
│   ├── bubble_sort.c
│   ├── chunk_sort.c
│   ├── dispatcher.c
│   ├── radix_sort.c
│   └── rank_replace.c
├── checks/
│   ├── disorder.c
│   ├── flags.c
│   └── stacks.c
├── includes/
│   ├── ft_printf.h
│   └── push_swap.h
├── src/
│   ├── errors.c
│   └── main.c
├── Makefile
└── README.md
```

## Resources

- [42 Push_swap subject](https://cdn.intra.42.fr/pdf/pdf/960/push_swap.en.pdf)
- [Radix Sort – Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Big O notation – Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation)
- [C documentation – cppreference](https://en.cppreference.com/w/c)

### AI usage

AI tools were used as an assistance resource during development.

They were used for:

- Understanding sorting algorithms and their time complexity.
- Debugging and identifying potential implementation issues.
- Understanding algorithm optimization.

The project author remains responsible for the implementation, code modifications, design decisions and final tests.

---

**Author:** edolemai, mbou-ani
**School:** 42 Lyon
**Project:** Push_swap
