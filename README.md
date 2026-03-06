# ASHWIN S NAMBIAR (VML24CS067)
# Priority CPU Scheduling (Non-Preemptive)

This repository contains a C program that implements **Non-Preemptive Priority CPU Scheduling**.

## Description

In this scheduling algorithm:

* Each process is assigned a **priority value**.
* The process with the **highest priority is executed first**.
* Once a process starts execution, it runs **until completion** (non-preemptive).

## Input Format

```
n
PID AT BT PR
```

Where:

* **PID** – Process ID
* **AT** – Arrival Time
* **BT** – Burst Time
* **PR** – Priority

Higher priority value means higher priority.

## Example Input

```
5
P1 0 5 2
P2 0 4 5
P3 1 3 1
P4 2 3 4
P5 3 3 3
```

## Output

The program calculates:

* Waiting Time for each process
* Turnaround Time for each process
* Average Waiting Time
* Average Turnaround Time

## File

* `priority.c` – C implementation of Non-Preemptive Priority Scheduling.

## Author

Ashwin
