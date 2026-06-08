# 🔢 Base Converter in C

A command-line program that converts numbers between **Binary**, **Octal**, **Decimal**, and **Hexadecimal** number systems — built entirely on **mobile using Programiz**. No laptop. No fancy IDE. Just pure dedication.

---

## 📋 Features

- ✅ Decimal → Binary
- ✅ Decimal → Octal
- ✅ Decimal → Hexadecimal
- ✅ Binary → Decimal
- ✅ Octal → Decimal
- ✅ Hexadecimal → Decimal
- ✅ Supports **negative numbers**
- ✅ Interactive menu that loops until you exit

---

## 🚀 How to Run

### Requirements
- A C compiler (GCC recommended)
- Or run it online at [Programiz C Compiler](https://www.programiz.com/c-programming/online-compiler/)

### Compile and Run (locally)
```bash
gcc base_converter.c -o base_converter -lm
./base_converter
```

> **Note:** The `-lm` flag is required to link the math library (`math.h`)

---

## 🖥️ Program Menu

```
========== BASE CONVERTER ==========
--- Decimal To ---
1. Decimal to Binary
2. Decimal to Octal
3. Decimal to Hexadecimal
--- To Decimal ---
4. Binary to Decimal
5. Octal to Decimal
6. Hexadecimal to Decimal
=====================================
7. Exit
Enter your choice:
```

---

## 💡 Example Usage

**Decimal to Binary:**
```
Enter decimal number: 10
Result: 1010
```

**Hexadecimal to Decimal:**
```
Enter hexadecimal number: 1A3
decimal = 419
```

**Negative number:**
```
Enter decimal number: -5
Result: -101
```

---

## 🧠 How It Works

### Decimal → Any Base (`decimalToBase`)
Uses **repeated division** by the target base and collects remainders:
```
10 ÷ 2 = 5  remainder 0
 5 ÷ 2 = 2  remainder 1
 2 ÷ 2 = 1  remainder 0
 1 ÷ 2 = 0  remainder 1
Read remainders bottom to top → 1010
```

### Any Base → Decimal (`baseToDecimal`)
Uses the **positional value system** — each digit is multiplied by its base raised to its position:
```
"1A3" in hex = (1 × 16²) + (10 × 16¹) + (3 × 16⁰)
             = 256 + 160 + 3
             = 419
```

---

## 📁 Project Structure

```
base-converter-c/
│
├── base_converter.c   # Main source file
└── README.md          # You are here
```

---

## 🌱 Project History

| Version | Description |
|---------|-------------|
| v1.0    | Mini version — Binary conversion only |
| v2.0    | Full converter — Binary, Octal, and Hexadecimal (all 6 conversions) |

---

## 📱 Built On Mobile

This entire project was written on a **mobile phone** using [Programiz Online C Compiler](https://www.programiz.com/c-programming/online-compiler/) — no laptop, no desktop, no local IDE.

---

## 👤 Author

**Dilipan p**  
Aspiring developer | Learning C Programming  
[LinkedIn](https://linkedin.com) • [GitHub](https://github.com)

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).
