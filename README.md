# 🧪 Clinical Laboratory Tracking System

## 📌 Project Overview

The **Clinical Laboratory Tracking System** is a menu-driven application developed using **C++** to manage clinical laboratory samples and their test results.

The system allows laboratory staff to add new patient samples, store multiple test results, search samples using unique IDs, duplicate existing samples, and modify test results.

This project demonstrates the practical implementation of **Object-Oriented Programming (OOP)** concepts, dynamic memory allocation, pointers, constructors, destructors, and deep copying in C++.

## 🎯 Objectives

- To manage clinical laboratory samples efficiently.
- To store patient details and multiple test results.
- To prevent duplicate sample IDs.
- To search and retrieve sample information.
- To duplicate samples using a deep copy.
- To modify existing test results.
- To demonstrate memory management using dynamic allocation.

## ✨ Features

1. **Add New Sample**
   - Enter a unique Sample ID.
   - Store patient name and sample type.
   - Specify the number of tests.
   - Add multiple test names and their values.

2. **Display All Samples**
   - Display all registered laboratory samples.
   - Show patient details and their test results.

3. **Search Sample**
   - Search for a sample using its unique Sample ID.
   - Display complete sample information if found.

4. **Duplicate Sample**
   - Create a duplicate of an existing sample.
   - Assign a new unique Sample ID.
   - Use a deep copy to maintain independent data.

5. **Modify Test Result**
   - Search for a sample using its ID.
   - Update a particular test result using its index.

6. **Exit**
   - Close the application.
   - Automatically release dynamically allocated memory.

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Header Files:** `iostream`, `string`
- **Concepts:** Object-Oriented Programming
- **Memory Management:** Dynamic Memory Allocation (`new` and `delete`)
- **Data Structures:** Array of pointers and structures
- **Compiler:** GCC / MinGW (g++)

## 🧠 OOP Concepts Implemented

| Concept | Implementation |
|---|---|
| Classes and Objects | `Sample` and `Laboratory` classes |
| Encapsulation | Private data members and public methods |
| Default Constructor | Initializes an empty sample |
| Parameterized Constructor | Initializes sample details |
| Copy Constructor | Creates an independent duplicate |
| Deep Copy | Allocates separate memory for test results |
| Destructor | Releases dynamically allocated memory |
| `this` Pointer | Supports method chaining in `addResult()` |
| Dynamic Memory Allocation | Uses `new` to create sample objects |
| Pointers | Stores and manages sample objects |

## 📂 Project Structure

```text
Clinical-Laboratory-Tracking-System/
│
├── main.cpp
│
└── README.md
```

## ⚙️ Installation and Execution

### Step 1: Clone the Repository

```bash
git clone <your-repository-url>
```

### Step 2: Navigate to the Project Folder

```bash
cd Clinical-Laboratory-Tracking-System
```

### Step 3: Compile the Program

```bash
g++ main.cpp -o laboratory
```

### Step 4: Run the Application

**Windows:**
```bash
laboratory.exe
```

**Linux / macOS:**
```bash
./laboratory
```

## 🖥️ Application Menu

```text
====================================
 CLINICAL LABORATORY TRACKING SYSTEM
====================================

1. Add New Sample
2. Display All Samples
3. Search Sample
4. Duplicate Sample
5. Modify Test Result
6. Exit

Enter Your Choice:
```

## 📋 Example Test Results

```text
========== SAMPLE REPORT ==========

Sample ID: 101
Patient Name: Rahul Sharma
Sample Type: Blood

Test Results:
0. Hemoglobin : 14.5
1. WBC Count : 7500
2. Platelets : 250000

===================================
```

*Note: The above values are illustrative sample data.*

## 🔍 Memory Management

This project uses dynamic memory allocation to create sample objects and store their test results.

- `new Sample()` dynamically creates a sample object.
- `new TestResult[count]` allocates memory for test results.
- The copy constructor performs a deep copy of test results.
- `delete[] results` releases dynamically allocated test-result memory.
- The Laboratory destructor deletes all dynamically created sample objects.

This ensures that dynamically allocated memory is released when the application terminates.

## 🚀 Future Improvements

- Add patient registration and authentication.
- Implement file handling for permanent data storage.
- Generate printable laboratory reports.
- Add test result validation and reference ranges.
- Implement sample deletion functionality.
- Add date and time tracking for sample collection.
- Develop a graphical user interface (GUI).

## 👨‍💻 Author

**Mohil Sharma**

B.Tech – Artificial Intelligence and Data Science

## 📜 License

This project is developed for educational and academic purposes.
