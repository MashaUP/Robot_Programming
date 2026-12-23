# Robot Programming: C++ exercises

Three exercises from the Robot Programming course at Sapienza University of Rome, autumn 2025. A logbook of the first month of modern C++ on the way to a robot simulator, not a library: the third exercise is unfinished.

| | What it is about | State |
|:--|:--|:--|
| [`1_Esercitazione/`](1_Esercitazione) | Getting a multi-folder C++ library to build with CMake and Eigen | Builds and runs |
| [`2_Esercitazione/`](2_Esercitazione) | A vector and a matrix class with manual memory: copy, assignment, products | Builds and runs, no leaks |
| [`3_Esercitazione/`](3_Esercitazione) | 2D vectors, rotations and an occupancy grid for a mobile robot | `grid` and `linalg` compile, `robot.cpp` is a draft and does not |

## Try them

```bash
git clone https://github.com/MashaUP/Robot_Programming.git
cd Robot_Programming

# 1: needs Eigen 3 (sudo apt install libeigen3-dev)
cmake -S 1_Esercitazione/mini_core -B build -DCMAKE_POLICY_VERSION_MINIMUM=3.5
cmake --build build

# 2: a 2x3 matrix times a 3x2 one, checked for leaks and invalid accesses
make -C 2_Esercitazione check
```

The extra option for CMake is only needed from version 4: the course project asks for a very old one.

## What stayed with me from exercise 2

A class that owns memory has three functions that can break it. The first version of `VecF::operator=` leaked when the sizes matched and destroyed the data on `v = v`; the address sanitizer finds both in one run, which is why `make check` turns it on.

## Whose code is this

The library in `1_Esercitazione/mini_core/` and everything in [`Prof_Class/`](Prof_Class) were written by the teachers and shown in class: they are here to make the exercises build, and stay under their rights. Exercise 2 and the draft of the robot are by [Andrea Masciarelli](https://github.com/MashaUP); the grid and the linear algebra of exercise 3 start from the files written in class.
