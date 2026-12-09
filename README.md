# School Management System in C++

A Windows console prototype for entering, finding, displaying, and deleting student and teacher records. It uses menu-driven control flow, classes, and line-oriented text files. The project grew out of a collection of C++ programming exercises.

## Source files

| File | Role |
| --- | --- |
| [sms.cpp](./sms.cpp) | Main prototype. Contains student and teacher menus, a student class derived from an abstract person class, and file-backed record operations. |
| [School management system draft](./drafts/school%20management%20system.cpp) | Smaller student-menu sketch with record-entry prompts. Its member declarations and function placement need repair before it can compile, and the menu has no working persistence. |

## Build and explore

The main prototype targets Windows because it uses Windows headers, console key input, and the cls command. Build only sms.cpp. For example, from this directory in a Windows environment with MinGW-w64 installed, run:

```powershell
g++ -std=c++17 -Wall -Wextra sms.cpp -o sms.exe
```

Create a fresh directory for disposable data and run the executable from there:

```powershell
New-Item -ItemType Directory -Path .\demo
Set-Location .\demo
..\sms.exe
```

Use invented names and identifiers. Choose Students or Teachers from the main menu, then choose the operation you want to explore. The program uses student.txt, teacher.txt, and a temporary file in the current working directory. These are ignored by Git. The commands are provided for local use and have not been build-tested here.

## Current behavior and limitations

- Student entry appends five lines per record and leaves the menu through exit after the first entry. The lookup reads fields in a different order after matching a matric number.
- Teacher entry writes ten fields per record. Lookup expects an extra address field, so subsequent fields can be read incorrectly.
- Deletion filters individual lines by name, which can leave incomplete records. File replacement also lacks error handling.
- The teacher array holds 50 elements, but input and search loops do not consistently enforce that bound. Text prompts using formatted input accept a single word per field.
- Data is stored as plain text and the prototype has no authentication. Use synthetic data to explore it.

## Possible development plan

1. **Stabilize the build.** Compile with warnings enabled, add a reproducible build command, and remove or wrap Windows-only console calls if portability is a goal.
2. **Define the record format.** Give students and teachers stable identifiers. Share one reader and writer per record type so field order stays consistent. Support spaces in names and confirm limits on input.
3. **Repair record operations.** Search and delete complete records by identifier. Replace data files only after a successful write, handle missing files, and return to the menu after each operation.
4. **Add regression tests.** Cover empty stores, malformed records, duplicate identifiers, multi-word names, capacity limits, and persistence after reopening. Use synthetic records and temporary directories.
5. **Evaluate SQLite and access controls.** Once the console flows are reliable, consider transactions, field validation, and permissions before handling real records.
