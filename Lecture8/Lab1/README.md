# [1] Lab Task
> Memory Alignment, Context Switching, Process State and Table.

## [~] Objective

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
