# 🔐 Cryptography – C Programming

This repository contains practical implementations of classical cryptography techniques using the **C programming language**. It includes encryption, decryption, transposition techniques, and cryptanalysis methods.

## 📚 Programs Included

### 1. Caesar Cipher (`Caesar_Cipher.c`)
- Implements Caesar cipher encryption and decryption.
- Uses a numerical key to shift alphabetic characters.
- Preserves spaces and special characters.

### 2. Caesar Brute Force (`Caesar_Brute_Force.c`)
- Performs cryptanalysis using the brute-force technique.
- Tests all 26 possible Caesar cipher keys.
- Displays all possible decrypted messages.

### 3. Vigenère Cipher (`Vigenere_Cipher.c`)
- Implements a polyalphabetic substitution cipher.
- Uses a repeating keyword for encryption and decryption.
- Preserves spaces and punctuation.

### 4. Columnar Transposition (`Columnar_Transposition.c`)
- Implements the Columnar Transposition technique.
- Arranges plaintext into a rectangular grid.
- Reads columns according to the alphabetical order of the keyword.
- Handles repeated keyword letters and padding characters.

### 5. Split and Weave (`Split_And_Weave.c`)
- Splits a string into multiple column slices.
- Reconstructs the original string using the `weave()` function.
- Demonstrates rectangular transposition and reconstruction.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **IDE:** Visual Studio Code / Code::Blocks
- **Version Control:** Git
- **Platform:** Windows / Linux

## ▶️ How to Compile and Run

### Step 1: Clone the repository

```bash
git clone https://github.com/Chethana45/Cryptography.git
```

### Step 2: Open the project folder

```bash
cd Cryptography
```

### Step 3: Compile a program

For example:

```bash
gcc Caesar_Cipher.c -o Caesar_Cipher
```

### Step 4: Execute the program

**Windows:**
```bash
Caesar_Cipher.exe
```

**Linux:**
```bash
./Caesar_Cipher
```

Repeat the same steps for the other `.c` files.

## 📂 Repository Structure

```text
Cryptography/
│
├── Caesar_Brute_Force.c
├── Caesar_Cipher.c
├── Columnar_Transposition.c
├── Split_And_Weave.c
├── Vigenere_Cipher.c
│
└── README.md
```

## 🎯 Learning Objectives

- Understand the fundamentals of cryptography.
- Learn substitution and transposition ciphers.
- Implement encryption and decryption algorithms in C.
- Understand brute-force cryptanalysis.
- Practice string manipulation, arrays, loops, and functions in C.

## 📖 Conclusion

This repository demonstrates the implementation of different classical cryptographic techniques using C programming. These practical exercises help develop an understanding of data encryption, decryption, and basic cryptanalysis.

---

**Author:** Chethana Sri

**Repository:** [Cryptography](https://github.com/Chethana45/Cryptography)

**Language:** C
