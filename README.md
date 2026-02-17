*This project has been created as part of the 42 curriculum by mmakhlou.*

# C++ Module 01 — Memory allocation, pointers to members, references and switch statements

## Description

**CPP Module 01** is part of **Milestone 04** at 42 Beirut. It introduces core C++ concepts: dynamic memory allocation with `new`/`delete`, stack vs heap, pointers and references, pointers to member functions, and the `switch` statement. The code complies with **C++98**.

The project is split into seven exercises:

| Exercise | Name | Focus |
|----------|------|--------|
| **ex00** | BraiiiiiiinnnzzzZ | Zombie class, heap vs stack allocation (`newZombie` / `randomChump`) |
| **ex01** | Moar brainz! | Allocating a horde of zombies in a single allocation (`zombieHorde`) |
| **ex02** | HI THIS IS BRAIN | String variable, pointer and reference — addresses and values |
| **ex03** | Unnecessary violence | `Weapon`, `HumanA` (reference), `HumanB` (pointer) |
| **ex04** | Sed is for losers | File I/O, replace `s1` with `s2` → `<filename>.replace` (no `string::replace`) |
| **ex05** | Harl 2.0 | Pointers to member functions for level-based complaints |
| **ex06** | Harl filter | Filter Harl by log level using a `switch`; executable `harlFilter` |

## Instructions

### Prerequisites

- A C++ compiler (e.g. `c++`/`g++`).
- Standard: **C++98**.

### Compilation

From the root of the repository, go into each exercise directory and run:

```bash
cd ex00   # or ex01, ex02, ... ex06
make
# or: make re   (clean + build)
```

Compilation uses: `c++ -Wall -Wextra -Werror -std=c++98`.

### Executables and usage

| Exercise | Executable | How to run |
|----------|------------|------------|
| ex00 | `zombie` | `./zombie` |
| ex01 | `zombieHorde` | `./zombieHorde` |
| ex02 | `brain` | `./brain` |
| ex03 | `unnecessaryViolence` | `./unnecessaryViolence` |
| ex04 | `sed` | `./sed <filename> <s1> <s2>` → creates `<filename>.replace` |
| ex05 | `harl` | `./harl` |
| ex06 | `harlFilter` | `./harlFilter <LEVEL>` (DEBUG \| INFO \| WARNING \| ERROR) |

### Clean

```bash
make clean   # remove object files
make fclean  # remove object files and executable
make re      # fclean + all
```

## Resources

- [C++98 standard overview](https://en.cppreference.com/w/cpp) — language and standard library reference.
- [Learn CPP](https://www.learncpp.com/) — tutorials on C++ basics, references, pointers, and OOP.
- [cplusplus.com – Reference](https://cplusplus.com/reference/) — C++98-friendly reference for `std::string`, I/O streams, etc.
- **Pointers to member functions:** e.g. [Member function pointers (C++ FAQ)](https://isocpp.org/wiki/faq/pointers-to-members) or equivalent cppreference / Learn CPP sections.

### Use of AI

AI was used to scaffold the project structure, implement the exercises according to the subject (syntax, C++98, no forbidden functions), and draft this README. The logic (heap vs stack in ex00, reference vs pointer in ex03, pointer-to-member in ex05, switch in ex06, and file replace in ex04) follows the subject requirements. Understanding and explaining the code, as well as any changes requested during evaluation, remain the responsibility of the author (mmakhlou).
