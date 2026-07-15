# Hotel Management System

A terminal-based hotel management system built in C++ as part of the Computer & AI Engineering program at Ain Shams University.

## What It Does

The system simulates a real hotel management environment with two user roles — **Manager** and **Receptionist** — each with their own set of operations.

### Manager Features
- Add, edit, and delete staff (workers)
- View all worker details and roles
- Generate income reports (weekly, monthly, annual)
- View total salary expenditure

### Receptionist Features
- Add, edit, and delete residents (guests)
- View all resident details and room assignments
- View occupied and vacant rooms
- Assign rooms to residents

## Hotel Data
- **42 rooms** across 7 floors (single, double, triple)
- **30 pre-loaded residents** with board types (Full Board, Half Board, Bed and Breakfast)
- **10 staff members** across roles (Chef, Driver, Cleaner, etc.)
- Automatic cost calculation based on room type, board type, and number of nights

## How to Run

### Requirements
- C++ compiler with C++20 support (g++ 10+ or MSVC 2019+)

### Compile
```bash
g++ -std=c++20 -o hotel project.cpp
```

### Run
```bash
./hotel
```

On Windows:
```bash
hotel.exe
```

## Login Credentials

### Manager Accounts
| Username | Password |
|----------|----------|
| 24P0427  | Ahmed123 |
| 24P0069  | ZiZo     |
| 24P0333  | markinousminatos |

### Receptionist Accounts
| Username | Password |
|----------|----------|
| 24P0364  | Marotv   |
| 24P0312  | Alixybog |
| 24P0277  | Dubai    |
| 24P1234  | Degla    |

## Usage

1. Run the program
2. Enter `M` for Manager or `R` for Receptionist
3. Enter your username and password
4. Use the typed commands shown on screen (`add`, `edit`, `delete`, `view`, etc.)
5. Type `0` to log out

## Project Structure

```
project.cpp          — Full source code (single file)
```

### Key Data Structures
- `room` — stores room ID, type (single/double/triple), availability status, and price
- `resident` — stores guest info, room type, board plan, stay duration, and cost
- `worker` — stores staff ID, name, contact, salary, and job title
- `manager` / `receptionist` — stores login credentials and role permissions

## Built With
- C++ (C++20 standard)
- Standard Library: `iostream`, `iomanip`, `cmath`, `cstring`, `ctime`

## Authors
Computer & AI Engineering — Ain Shams University, 2024
