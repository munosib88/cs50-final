# Flashcard Quiz App

#### Video Demo: # Flashcard Quiz App

#### Video Demo: https://youtu.be/EQyZSAN3rfU 


#### Description:

The Flashcard Quiz App is a command-line application written in C that allows users to quiz themselves using flashcards loaded from a text file. Designed as a final project for CS50x 2025, this app provides a simple and interactive way for users to test their knowledge across different topics. It simulates the functionality of physical flashcards in a digital format, reinforcing concepts through repetition and engagement. The app is text-based, portable, and easy to use, making it suitable for anyone looking to study using flashcards directly from their terminal.

## Features

- Load flashcards from a text file.
- Display one question at a time and prompt the user for input.
- Score tracking to show how many answers the user got correct.
- Input validation to prevent crashes from unexpected input.
- Shuffling of flashcards to present questions in a random order.

---

## File Descriptions

### `flashcards.c`

This is the main source file that contains the program's core logic. It includes the necessary libraries (`stdio.h`, `stdlib.h`, `string.h`, `cs50.h`) and defines the overall structure of the app. The program is divided into functions for better modularity, including:

- `load_flashcards()` – Reads and parses the flashcards from a text file into an array of question-answer pairs.
- `shuffle_flashcards()` – Randomizes the order of flashcards using the Fisher-Yates algorithm.
- `quiz_user()` – Prompts the user with each question and collects answers.
- `score_report()` – Summarizes the user’s performance after completing the quiz.

The program makes extensive use of string manipulation and dynamic memory management, which was one of the biggest learning components of this project.

### `flashcards.txt`

This is the text file that stores the flashcard data. Each line contains one flashcard, formatted as:


The app splits each line using the `|` delimiter to separate the question and answer. Example flashcards include general knowledge, history, vocabulary, and science questions.


## Design and Implementation Details

One of the initial design choices was to keep the flashcard format simple and consistent. Using a pipe (`|`) delimiter allowed for easy parsing without relying on complex data formats like JSON or CSV. This format also ensured compatibility with basic text editors for editing the flashcard file manually.

When building the quiz loop, I initially considered accepting answers regardless of case (e.g., "Washington" vs. "washington") but decided to keep case-sensitive comparison for now to simplify string matching. In a future version, I could implement normalization (e.g., converting all strings to lowercase before comparison).

To ensure that users get a different order of questions each time they run the app, I implemented a shuffle function based on the Fisher-Yates algorithm. This was an interesting challenge, as I had to work with pointers and swap entire structs representing question-answer pairs.

Memory management was another major focus of this project. Because each flashcard needed to be stored in memory, I had to use `malloc()` and `free()` correctly to avoid memory leaks. I used `valgrind` frequently during development to ensure that all allocated memory was properly freed after use.

Error handling was included to make the program robust. For instance, if the flashcard file is missing or has an invalid format, the user is shown an appropriate error message and the program exits cleanly. Invalid user inputs during the quiz are also handled gracefully.

---

## Challenges and Lessons Learned

One of the biggest challenges was working with string arrays in C. Parsing input strings into tokens, storing them dynamically, and accessing them safely was more difficult than I initially expected. However, it gave me a deeper understanding of how C handles memory, arrays, and pointers.

Another challenge was testing. Since the app is interactive, I had to simulate different scenarios manually by providing different inputs during runs. In the future, I would like to create unit tests or automated test scripts to speed up this process.

I also spent a lot of time debugging issues related to segmentation faults and memory leaks. These bugs were usually due to incorrect use of pointers or forgetting to allocate or free memory. Using tools like `valgrind` and `gdb` helped tremendously in identifying and fixing these bugs.

---

## Future Improvements

There are several features I would like to add in future versions:

- **Case-insensitive answers**: Normalize answers to lowercase to reduce mismatches due to capitalization.
- **Multiple categories**: Organize flashcards into categories (e.g., science, history) and let users choose one.
- **Timer**: Add a countdown timer for each question to simulate timed quizzes.
- **GUI version**: Port the application to Python and add a graphical user interface using Tkinter or a web frontend using Flask.
- **Score tracking over time**: Store user scores in a file to track progress across multiple quiz sessions.

---

## Conclusion

This project allowed me to apply many of the concepts I learned in CS50, including file I/O, strings, memory management, user input, and C programming more broadly. I gained confidence in designing, implementing, and debugging a complete program from scratch.

While simple in appearance, the Flashcard Quiz App involved a lot of careful planning and detailed implementation. It’s a tool I plan to continue using and improving beyond the scope of this course.

