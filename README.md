# Library Management System

A beginner-friendly library management system written in C. It uses a menu so users can manage books from the console.

## Features

- Add a book with its ID, title, and author
- Display all books and their availability
- Search for a book by ID
- Issue an available book
- Return an issued book

## How to Run

Compile the program with a C compiler:

```bash
gcc "Library Management System.c" -o library
```

Run the program:

- Windows: `library.exe`
- macOS or Linux: `./library`

## Data Storage

Book records stay in memory while the program runs. They are cleared when the program exits.
