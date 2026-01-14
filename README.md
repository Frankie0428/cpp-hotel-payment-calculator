# C++ Hotel Payment Calculator

A batch processing application that calculates daily hotel payments from file data using while loops.

## Overview

This program reads hotel room payment data from a text file, processes each record using while loops, calculates taxes and discounts, and generates both console output and a summary report file.

## Features

- **Batch File Processing:** Reads multiple records from input file
- **While Loop Implementation:** Processes data until end-of-file
- **Dual Output:** Displays results on screen and saves to file
- **Running Totals:** Accumulates tax, discount, and payment totals
- **Formatted Reports:** Professional tabular output

## Technical Skills Demonstrated

- **Language:** C++
- **Concepts:**
  - While loops with file input conditions
  - File input (`ifstream`) and output (`ofstream`)
  - Running total accumulation
  - Formatted output with `setw()` and `setprecision()`
- **Data Processing:** Multi-field record parsing

## Code Architecture

```cpp
// While loop processes all records
while (inFile >> room >> baseCost >> taxPercent >> discountPercent) {
    tax = baseCost * (taxPercent / 100);
    discount = baseCost * (discountPercent / 100);
    actualPayment = baseCost - tax - discount;

    // Accumulate totals
    totalTax += tax;
    totalDiscount += discount;
    totalPayment += actualPayment;

    // Output record
}
```

## Input File Format

```
Room#  BaseCost  TaxRate  DiscountRate
101    150.00   8.5      10.0
102    200.00   8.5      15.0
```

## Sample Output

```
Room#   BaseCost  Tax       Discount    Actual Payment
101     $150.00   $12.75    $15.00      $122.25
102     $200.00   $17.00    $30.00      $153.00

Totals: $29.75 (Tax), $45.00 (Discount), $275.25 (Payments)
```

## How to Compile and Run

```bash
g++ -o hotelcalc Lab4_WhileLoops.cpp
./hotelcalc
```

**Note:** Ensure `whileLoopData.txt` is in the same directory.

## Files Included

- `Lab4_WhileLoops.cpp` - Main program source code
- `whileLoopData.txt` - Sample input data file

## Output Files Generated

- `Dailys.txt` - Daily payment report summary

## Author

**Jay F. Caraballo**

## Course

CSIS 111 - Introduction to Programming (C++)
