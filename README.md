# 🏥 Clinic Management System

A console-based C++ application for managing patient records and doctor appointment scheduling in a clinical setting. Supports dual-mode access (Admin & User) with role-based permissions.

---

## ✨ Features

### 👤 User Mode
- **View Patient Record** — Look up any patient's name, age, and gender by their ID
- **View Today's Reservations** — See all appointment slots and their availability

### 🔐 Admin Mode *(password-protected)*
- **Add New Patient Record** — Register new patients with ID, name, age, and gender
- **Edit Patient Record** — Update existing patient information
- **Reserve a Slot** — Book one of 5 daily appointment slots for a patient
- **Cancel Reservation** — Free up a reserved slot by patient ID

---

## 🚀 Getting Started

### Prerequisites

- A C++ compiler supporting **C++11 or later** (e.g., `g++`, `clang++`, MSVC)

### Compilation

```bash
g++ -o clinic main.cpp
```

### Run

```bash
./clinic
```

On Windows:
```bash
clinic.exe
```

---

## 🖥️ Usage

On launch, you will be prompted to select a mode:

```
choose between admin or user mode or exit:
```

| Input   | Description              |
|---------|--------------------------|
| `user`  | Access read-only features |
| `admin` | Access management features (requires password) |
| `exit`  | Quit the application     |

### Default Admin Password

```
12345
```

> ⚠️ You have **2 attempts** to enter the correct password before access is denied.

---

## 📅 Appointment Slots

The system manages **5 daily slots**:

| Slot | Time            |
|------|-----------------|
| 1    | 2:00 PM – 2:30 PM  |
| 2    | 2:30 PM – 3:00 PM  |
| 3    | 3:00 PM – 3:30 PM  |
| 4    | 4:00 PM – 4:30 PM  |
| 5    | 4:30 PM – 5:00 PM  |

---

## 🗃️ Data & Limitations

- Stores up to **10 patients** in memory (no persistent storage between runs)
- Pre-loaded with **3 sample patients** for testing:

| ID   | Name   | Age | Gender |
|------|--------|-----|--------|
| 3030 | Menna  | 10  | Female |
| 2020 | Mounir | 20  | Male   |
| 1010 | Mariam | 30  | Female |

- Data is **not saved** between sessions — all changes are lost on exit

---

## 📁 Project Structure

```
clinic-management-system/
│
└── main.cpp       # All source code (single-file application)
```

---

## 🔧 Known Limitations & Future Improvements

- [ ] Add file I/O to persist patient data across sessions
- [ ] Support multiple days of scheduling
- [ ] Implement secure password hashing
- [ ] Increase max patient capacity dynamically (use `vector`)
- [ ] Add patient search by name
- [ ] Build a graphical or web-based interface

---

## 📄 License

This project is open for educational use. Feel free to fork and extend it.
