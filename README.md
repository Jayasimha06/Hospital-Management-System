# Hospital Management System

A simple console-based **Hospital Management System** written in C. It allows hospital staff to manage basic patient records — adding, viewing, searching, updating, and deleting patients — using in-memory arrays.

## Features

- **Add Patient** — Register a new patient with name, age, gender, and disease.
- **View All Patients** — Display a formatted table of all registered patients.
- **Search Patient** — Look up a patient's details by their ID.
- **Update Patient** — Modify a patient's age and disease information.
- **Delete Patient** — Remove a patient record by ID (shifts subsequent records up).
- **Exit** — Cleanly exit the application.

## Tech Stack

- **Language:** C
- **Libraries:** `stdio.h`
- **Storage:** In-memory (parallel arrays), no external database

## Data Structure

Patient records are stored using parallel arrays (max **20 patients**):

| Array | Type | Description |
|---|---|---|
| `name[20][30]` | `char` | Patient name (up to 29 characters) |
| `age[20]` | `int` | Patient age |
| `gender[20]` | `char` | Patient gender (`M`/`F`) |
| `disease[20][30]` | `char` | Diagnosed disease (up to 29 characters) |
| `total` | `int` | Current count of registered patients |

## How to Compile & Run

```bash
gcc hospital_management.c -o hospital_management
./hospital_management
```

*(On Windows, run `hospital_management.exe` after compiling.)*

## Menu Options

```
===== HOSPITAL MANAGEMENT SYSTEM =====
1. Add Patient
2. View All Patients
3. Search Patient
4. Update Patient
5. Delete Patient
6. Exit
```

## Sample Usage

```
Enter Your Choice: 1

Enter Patient Name: JohnDoe
Enter Age: 34
Enter Gender (M/F): M
Enter Disease: Flu

Patient Added Successfully!
```

```
Enter Your Choice: 2

-------------------------------------------------------
ID      Name    Age     Gender  Disease
-------------------------------------------------------
1       JohnDoe 34      M       Flu
```

## Known Limitations

- **Fixed capacity:** Maximum of 20 patients (array size is hardcoded).
- **Single-word names/diseases only:** `scanf("%s", ...)` stops reading at whitespace, so names or diseases with spaces (e.g., "John Doe" or "Common Cold") will be truncated or misread.
- **No input validation:** Invalid types (e.g., letters for age) can cause undefined behavior.
- **No persistent storage:** All data is lost when the program exits (no file or database saving).
- **No duplicate checks:** The same patient can be added multiple times.
- **Basic ID scheme:** Patient IDs are just their position in the list (1-based) and shift when records are deleted, rather than being permanent unique identifiers.

## Possible Future Improvements

- Replace fixed arrays with dynamic memory allocation or a linked list to remove the 20-patient limit.
- Use `fgets()` instead of `scanf("%s", ...)` to support full names and multi-word diseases.
- Add file I/O (e.g., saving/loading records from a `.txt` or `.csv` file) for persistence between runs.
- Assign permanent unique patient IDs instead of reusing array positions.
- Add input validation and error handling for all `scanf` calls.
- Introduce a struct-based design (`struct Patient { ... }`) instead of parallel arrays for cleaner, more maintainable code.

## License

This project is provided as-is for educational purposes.
