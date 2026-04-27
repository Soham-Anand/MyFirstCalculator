# MyFirstCalculator

A lightweight yet powerful **C++ scientific calculator** built from scratch using a custom expression parser.
Supports operator precedence (BEDMAS), advanced math functions, and clean extensibility.

---

## ✨ Features

* **BEDMAS / Operator Precedence**

  * Handles `+`, `-`, `*`, `/`, `^` correctly
  * Supports nested parentheses

* **Factorial**

  * `5! = 120`
  * Works only with non-negative integers

* **Powers & Roots**

  * `2^3`, `sqrt(16)`, `cbrt(27)`

* **Mathematical Constants**

  * `pi`

* **Trigonometry (Radians)**

  * `sin(x)`, `cos(x)`, `tan(x)`

* **Logarithms**

  * `log(x)` → base 10
  * `ln(x)` → natural log

* **Error Handling**

  * Invalid expressions
  * Missing parentheses
  * Unsupported operations

---

## 🧠 How It Works

This calculator uses a **recursive descent parser**, meaning:

* Expressions are broken into:

  * Expression → Term → Power → Factor
* Ensures strict precedence:

  * `()` → `^` → `* /` → `+ -`
* Right-associative exponent handling:

  ```
  2^3^2 = 2^(3^2) = 512
  ```

---

## 🚀 Getting Started

### Compile

#### Windows

```bash
g++ calculator.cpp -o MyFirstCalculator.exe
```

#### Linux / macOS

```bash
g++ calculator.cpp -o MyFirstCalculator
```

---

### Run

```bash
./MyFirstCalculator
```

---

## 🧪 Example Usage

```
>> 2 + 3 * 4
= 14

>> (2 + 3) * 4
= 20

>> 5!
= 120

>> sqrt(16)
= 4

>> sin(pi / 2)
= 1

>> log(100)
= 2

>> 2^3^2
= 512
```

---

## ⚠️ Notes

* Trigonometric functions use **radians**, not degrees
* Factorial only works for integers
* Division by zero will throw an error
* Invalid syntax is safely handled with exceptions

---

## 🧩 Project Structure

```
MyFirstCalculator/
│── calculator.cpp
│── README.md
```

---

## 🔧 Possible Future Improvements

* Variable support (`x = 10`)
* Expression history
* Degree/radian toggle
* GUI (Qt / ImGui / Unreal Engine integration)
* Graph plotting system
* AST caching for performance

---

## 📜 License

Free to use, modify, and integrate into your own projects.

---

## 👨‍💻 Author

Built as a foundational math system demonstrating:

* Parsing techniques
* Clean evaluation logic
* Extendable architecture

---

## 💡 Inspiration

Designed to be simple enough to understand, yet powerful enough to scale into:

* Game engines
* Scripting systems
* Developer tools

---
