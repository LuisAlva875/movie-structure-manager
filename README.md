# Movie Structure Manager

A console-based application that demonstrates the use of C structures and dynamic memory allocation by modeling movie information.

## Overview

This project demonstrates how to represent complex data using structures (`struct`) in C.

The application stores information about a movie, including its title, genre, release year, and multiple directors. Dynamic memory allocation is used to manage string fields and arrays of director names entered by the user.

The project was developed as an educational exercise to practice structured data modeling and memory management in C.

## Features

- Store movie information using structures.
- Register multiple directors.
- Dynamic memory allocation.
- User input through a console interface.
- Display complete movie information.

## Screenshot

![Movie Structure Manager](assets/images/movie_structure_manager_demo.jpg)

## Technologies

- C
- Standard C Library
- Dev-C++

## Project Structure

```text
.
├── assets
│   └── images
│       └── movie_structure_manager_demo.jpg
├── movie_structure_manager.cpp
├── README.md
├── LICENSE
└── .gitignore
```

## How to Compile

Using GCC:

```bash
g++ movie_structure_manager.cpp -o movie_structure_manager
```

## How to Run

Windows

```bash
movie_structure_manager.exe
```

Linux/macOS

```bash
./movie_structure_manager
```

## Concepts Demonstrated

- Structures (`struct`)
- Dynamic memory allocation
- Arrays of pointers
- String handling
- User input
- Function parameter passing
- Data modeling

## Future Improvements

- Replace deprecated input functions with safer alternatives.
- Validate user input.
- Allow multiple movie records.
- Save movie information to files.
- Organize the code into multiple source files.

## License

This project is licensed under the MIT License.

## Author

Luis Alva
