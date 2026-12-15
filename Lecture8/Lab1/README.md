# [1] Lab Task
> Memory Alignment, Context Switching, Process State and Table.

## [~] Objective

1) Memory Alignment and Padding:

2) Context Switching Mechanics:

3) Process State Transition:

4) Process Table Architecture:

The output demonstrates a fully populated Process Table.
- `PID 101` is the running state ('X') with a Program Counter at `0x400`
- `PID 102` is in the ready state ('R') waiting for the CPU.
- `PID 103` is in the waiting state ('W') for I/O.

```
~ OS_Kernel_Process_Table ~
PID | State | ProgramCounter | Burst
-------------------------------------
101 |   X   |     0x4000     | 50
102 |   R   |     0x5000     | 30
103 |   W   |     0x6000     | 80
```

---

## [?] Reproducing Steps
```bash
gcc sample.c -o pcb_table
./pcb_table
```

---

# [~] Project Structure
```
Lab1/
│── sample.c      │── ./pcb_table
└── README.md
```
