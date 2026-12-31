# ⚡ WattBuddy – Electricity Consumption Estimator

## About the Project

WattBuddy is a simple, menu-driven electricity consumption estimation application developed using the C programming language.

It helps users estimate how much electricity their household appliances consume based on their power rating, daily usage hours, quantity and number of days used.

It also calculates the total electricity consumption and provides an estimated electricity bill based on the rate per unit entered by the user.

## Problem Statement

Many people are unaware of how much electricity their household appliances consume. This makes it difficult to understand which appliances contribute to their electricity usage and estimate their monthly electricity expenses.

## Solution

WattBuddy provides a simple way to estimate electricity consumption. Users can enter details of multiple appliances, view individual and total energy consumption, and estimate their electricity bill.

## Features

- Add multiple household appliances.
- Store appliance details using structures and arrays.
- Calculate individual electricity consumption.
- Calculate total household electricity consumption.
- Estimate the electricity bill using the rate per unit.
- Validate basic appliance input values.
- Simple menu-driven interface.

## Formula Used

Electricity consumption is calculated using:

**Units (kWh) = (Wattage × Hours × Quantity × Days) / 1000**

The estimated electricity bill is calculated using:

**Estimated Bill = Total Units × Rate per Unit**

## Technologies Used

- **Programming Language:** C
- **Concepts:** Structures, Arrays, Functions, Loops, Conditional Statements and Switch Case.
- **Compiler:** OnlineGDB (used for testing).

## How to Run

1. Open [OnlineGDB C Compiler](https://www.onlinegdb.com/online_c_compiler).
2. Select C as the programming language.
3. Copy the contents of `main.c` into the editor.
4. Click the **Run** button.
5. Follow the menu instructions and enter appliance details.

Alternatively, the program can be compiled using GCC:

```bash
gcc main.c -o wattbuddy
```

Run the executable:

```bash
./wattbuddy
```

## How to Use

1. Select **Add Appliance** from the menu.
2. Enter the appliance name, wattage, daily usage hours, quantity and number of days.
3. Select **Calculate Consumption** to view individual and total electricity consumption.
4. Select **Estimate Electricity Bill** and enter the electricity rate per unit.
5. Select **Exit** to close the application.

## Project Structure

```text
WattBuddy/
│
├── main.c
└── README.md
```

## Limitations

- Electricity consumption is estimated using user-provided appliance details.
- The application does not directly measure actual electricity consumption.
- The bill calculation uses a single rate per unit and does not account for electricity slab rates, fixed charges or additional fees.

## Future Improvements

- Add appliance-wise energy consumption comparisons.
- Include energy-saving recommendations.
- Generate monthly consumption reports.

## Author

Developed as a first-year engineering project to apply C programming concepts to a real-world problem.

---

**WattBuddy – Understand Your Electricity Consumption!**