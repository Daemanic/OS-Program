# [1] Lab Task
> Standard Library and POSIX extensions in C program

## [~] Objective

**1) Fundamental difference between C header file and shared library:**


**2) Static and Dynamic linking:**


**3) ELF Header and its commands:**


**4) Bookmark and its examples:**


---

## [?] Two Part C Standard Library
| Contains | Location |
|---|---|
| Declarations, prototypes, macros | `/usr/included/` |
| Precompiled object code (archive) | `/usr/lib/` |
| Precompiled position-independent code | `/lib/` |

---

## [?] Standard Library Files
**Physical Location:**
```bash
ls /usr/include/
ls /usr/include/stdio.h /usr/include/unistd.h
grep "printf" /usr/include/stdio.h | head -2
grep "getpid" /usr/include/unistd.h | head -2
```

**Static Linking:**
```bash
gcc -static procinfo.c -o infostatic
ls -lh infostatic
```

**Dynamic Linking:**
```bash
gcc procinfo.c -o infodynamic
ls -lh infodynamic
```

---

## [?] Three Views of an Executable
**ELF Header**
```bash
readelf -h infodynamic
```

**Program Headers**
```bash
readelf -l infodynamic
```

**Dynamic Section**
```bash
readelf -d infodynamic
```

---

## [?] Command Reference
| Term | Look For | What It Tells |
|---|---|---|
| `readelf -h <file>` | Type, Machine | 'is this valid executable, that maches CPU architecture?' |
| `readelf -l <file>` | INTERP | 'which dynamic linker must run first to handle shared libraries?' |
| `readelf -l <file>` | GNU_STACK | 'is this stack secure or dangerously executable?' |
| `readelf -l <file>` | LOAD (flags) | 'which memory region are code, read-only data, or read-write data?' |
| `readelf -d <file>` | NEEDED | 'what external shared libraries must be mapped into memory before main() starts?' |

---

## [~] Project Structure

```
Lab1/
│── procinfo.c      │── ./infodynamic ./infostatic
└── README.md
```
