# Statistical Calculator

A command-line statistical calculator written in **C** that processes a dataset of user-provided numbers and performs various statistical operations.

The program takes a collection of numerical values and calculates important statistical measures, sorts the dataset, and displays the results.

## Features

The calculator supports the following statistical operations:

- **Average (Mean):** Calculates the arithmetic mean of the dataset.
- **Median:** Finds the middle value of the sorted dataset.
- **Mode(s):** Identifies the most frequently occurring value(s).
- **Variance:** Calculates the variance of the dataset.
- **Standard Deviation:** Calculates the standard deviation.
- **Coefficient of Variation (CV):** Measures the relative variability of the dataset.
- **Maximum:** Finds the largest value.
- **Minimum:** Finds the smallest value.
- **Sorting:** Sorts the dataset in ascending order.
- **Duplicate Count:** Identifies the number of repeated values.

## Built With

- **C** - Core programming language.
- **Standard C Libraries** - Used for memory management, mathematical operations, and input/output.

## Getting Started

### Prerequisites

You need a C compiler installed on your system.

For example:

- GCC
- Clang

### Compilation

Clone the repository:

```bash
git clone https://github.com/YOUR_USERNAME/YOUR_REPOSITORY.git
```

Navigate to the project directory:

```bash
cd YOUR_REPOSITORY
```

Compile the source code:

```bash
gcc calculator.c -o calculator -lm
```

### Running

On Linux/macOS:

```bash
./calculator
```

On Windows:

```bash
calculator.exe
```

## How It Works

1. The program receives numerical values from the user.
2. The input data is stored in memory.
3. Statistical calculations are performed on the dataset.
4. The dataset can be sorted in ascending order.
5. The calculated results are displayed to the user.

## Project Structure

```text
.
├── calculator.c
└── README.md
```

## Learning Objectives

This project was developed to practice and apply fundamental C programming concepts, including:

- Arrays and pointers
- Dynamic memory allocation (`malloc` and `free`)
- Functions and modular programming
- Sorting algorithms
- Mathematical and statistical operations
- Memory management

## Future Improvements

- [ ] Support for importing datasets from files.
- [ ] Export statistical results to a file.
- [ ] Add graphical user interface (GUI).
- [ ] Implement additional statistical operations.
- [ ] Improve input validation and error handling.

## License

This project is open-source and available under the MIT License.
