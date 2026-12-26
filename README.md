# Data Structures and Algorithms · Lab 1

Two standalone C++ exercises on sequential search and substring matching.

| Exercise | What it does |
| --- | --- |
| [Task 7](lab1_task7.cpp) | Reads an integer list and reports the indices that match a search key. |
| [Task 8](lab1_task8.cpp) | Uses `std::string::find` to locate a pattern and handles empty and missing patterns. |

## Build from source

```sh
g++ -std=c++17 lab1_task7.cpp -o task7
g++ -std=c++17 lab1_task8.cpp -o task8
./task7
./task8
```

On Windows with MinGW, use `task7.exe` and `task8.exe` as the output names.
