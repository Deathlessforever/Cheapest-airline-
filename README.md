# Cheapest Airline Fare Finder

A simple C++ program that finds the cheapest fare between every pair of six cities using the **Floyd–Warshall algorithm**.

## How to run

1. Open a terminal in this repository.
2. Compile:

```bash
g++ main.cpp -o airline
```

3. Run:

On Windows:
```bash
airline.exe
```

On Linux/macOS:
```bash
./airline
```

## How to enter input

The program asks for the direct fare from each city to every other city.

- Enter a fare as a non-negative integer (for example, `450`).
- Enter `-1` if there is no direct flight.
- The program treats the fare from City A to City B separately from City B to City A, so fares can be different.
- The six cities are Mysuru, Bengaluru, Chennai, Mumbai, Delhi, and Hyderabad.

After entering all 36 values, the program prints the cheapest-fare matrix. It then asks for source and destination city numbers (1–6) to display one selected cheapest fare.

## Algorithm

Floyd–Warshall checks every city as a possible intermediate stop and updates:

```
fare[i][j] = min(fare[i][j], fare[i][k] + fare[k][j])
```

This finds the minimum fare even when the cheapest route uses connecting flights.

## Complexity

- **Time:** O(V^3)
- **Space:** O(V^2)

Here, V is the number of cities (6).
