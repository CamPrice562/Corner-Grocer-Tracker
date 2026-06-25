<div align="center">

# 🛒 Corner Grocer Operations Tracker

![C++](https://img.shields.io/badge/c++-%2300599C.svg?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Course](https://img.shields.io/badge/CS210-Programming_Languages-blue?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Complete-success?style=for-the-badge)

*A C++ data-tracking application built to optimize retail operations and improve customer flow.*

</div>

---

## 📖 About the Project
The Corner Grocer project is a C++ program designed to help the store's team optimize their daily operations[cite: 1]. The grocer wants to rearrange their physical produce section to improve customer flow, which requires knowing exactly how often specific items are purchased throughout the day[cite: 1]. 

To solve this, the program processes daily text records (`CS210_Project_Three_Input_File.txt`) and scans the document word by word to track the exact sales frequency of produce items like Spinach, Pumpkins, and Onions[cite: 1].

---

## ⚙️ How to Run It

### Prerequisites
* **Visual Studio** (Recommended for Windows) OR a standard C++ compiler (e.g., GCC/g++, Clang).
* The input data file: `CS210_Project_Three_Input_File.txt` must be placed in the exact same directory as your compiled executable or source code[cite: 3].

### Compilation & Execution

**Option A: Using Visual Studio (Recommended)**

**1. Clone the repository** to your local machine:
```bash
git clone [https://github.com/CamPrice562/Corner-Grocer-Tracker.git](https://github.com/CamPrice562/Corner-Grocer-Tracker.git)
cd Corner-Grocer-Tracker
```

**2. Open the Solution:** Double-click the `CornerGrocer.sln` file to open the project in Visual Studio.

**3. Run the Program:** Click the green **Local Windows Debugger** (Play) button at the top of the IDE, or press `F5` to compile and run.

**Option B: Using Command Line (g++)**

**1. Clone the repository** to your local machine:
```bash
git clone [https://github.com/CamPrice562/Corner-Grocer-Tracker.git](https://github.com/CamPrice562/Corner-Grocer-Tracker.git)
cd Corner-Grocer-Tracker
```

**2. Compile the code** using your C++ compiler. For example, using `g++`:
```bash
g++ CornerGrocer.cpp -o CornerGrocer
```

**3. Run the executable:**

*On macOS or Linux:*
```bash
./CornerGrocer
```

*On Windows:*
```cmd
CornerGrocer.exe
```

**4. Interact with the tracker:** Once the program launches, use the numeric menu (1-4) to search for specific items, print daily frequencies, view the histogram, or exit[cite: 1, 3]. *Note: The program will automatically generate a `frequency.dat` backup file in your directory upon startup[cite: 1, 3].*

---

## 🌟 Key Highlights & Achievements
* **Object-Oriented Design:** Built a dedicated `GrocerTracker` class to keep the data secure and organized, utilizing a private C++ map data structure to perfectly link produce names with their total daily sales[cite: 1, 3].
* **Robust Error Handling:** Successfully implemented input validation on the main menu[cite: 1]. If a user accidentally types a word instead of a valid number (1-4), the program catches the mistake, completely clears the input stream error state (`cin.clear()`), and prompts for a valid entry to prevent unexpected crashes[cite: 1, 3].

---

## 🚀 Future Enhancements
I could enhance this code by implementing more advanced exception handling for the file I/O operations. While the program currently handles missing user inputs well, adding `try-catch` blocks around the file reading and writing processes would ensure the program fails gracefully if the input text file is missing, or if there are permission issues when creating the `frequency.dat` backup file.

---

## 🧠 Challenges & Problem Solving
Managing the C++ input stream state during error handling was the most challenging aspect. Ensuring that the program correctly cleared the error state when a user typed a string instead of an integer—without throwing the program into an infinite loop—required careful logic. 

I overcame this by studying standard C++ library documentation on stream states, specifically learning how to properly use `cin.ignore()`[cite: 3]. Moving forward, I am adding the official C++ documentation to my resource network, and I will be utilizing my GitHub portfolio to reference these functioning code snippets.

---

## 💼 Transferable Skills
* **Data Structure Selection:** Using Maps for key-value pair tracking is a concept used across almost all modern programming languages[cite: 1].
* **Data Persistence:** Automatically creating an output backup file (`frequency.dat`) to safely store records before user interaction is a crucial data-security habit[cite: 1].
* **Object-Oriented Programming (OOP):** Structuring programs with clear class hierarchies, public interfaces, and private data members[cite: 1, 3].

---

## 🛠️ Maintainability & Best Practices
Writing readable code was a major priority for this project, so I applied industry-standard best practices throughout the entire file[cite: 1]. I achieved maintainability by:
* Using **clear naming conventions** for all my variables and parameters[cite: 1].
* Writing **detailed in-line comments** explaining the logic behind each block of code[cite: 1, 3].
* Ensuring that another developer could easily read, understand, and adapt my work[cite: 1].
