# Restaurant-Management-System
Console-based Restaurant Management System in C++ demonstrating Queue, Circular Queue, and Deque.
# Restaurant Management System (C++)

A menu-driven C++ console application that demonstrates how **Queue**, **Circular Queue**, and **Deque (Double-Ended Queue)** solve real-world restaurant workflow problems.

## Data Structures Used

1. **Standard Queue (`KitchenQueue` — FIFO)**
   - Manages regular kitchen orders in **First-In, First-Out** order so dishes are prepared in the sequence they arrive.
2. **Circular Queue (`TableCircularQueue`)**
   - Manages a fixed number of table slots using modulo arithmetic (`%`) so freed slots wrap around and get reused without wasting array space.
3. **Deque (`OrderDeque` — Double-Ended Queue)**
   - Supports insertion at both ends: urgent/VIP orders are added at the **front** for immediate priority, while normal orders are added at the **rear**.

## Menu Options

1. **Add Order** — Add a dish to the kitchen queue
2. **Serve Order** — Serve the oldest dish from the kitchen queue
3. **Book Table** — Assign an available slot in the circular table queue
4. **Free Table** — Release the oldest occupied table slot
5. **Urgent** — Insert a priority order at the front of the deque
6. **Normal** — Insert a standard order at the rear of the deque
7. **Serve Front** — Serve the highest-priority order from the front of the deque
8. **Show All** — Display the current status of the kitchen queue, active tables, and priority deque
0. **Exit** — Close the program

## How to Run in VS Code

1. Open the project folder in **VS Code**.
2. Open the integrated terminal (`Ctrl + ~`).
3. Compile and run the code using the following commands:

```bash
g++ restaurant.cpp -o restaurant.exe
.\restaurant.exe
