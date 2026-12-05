# number-systems-converter-cpp

A C++ program that converts numbers from one number system to another. It works with whole numbers and fractions: for example, 49.56 in base 16 becomes 73.3359375 in base 10.

## How it works

1. The number is first converted to base 10. The whole part uses Horner's method. For the fractional part, each digit is divided by the base to the power of its position.
2. The whole part is converted to the new base by dividing by it again and again and collecting the remainders.
3. The fractional part is converted by multiplying by the new base. The whole part of each result is the next digit. The program stops after 10 digits and removes zeros at the end.

Digits above 9 are written as letters: A, B, C and so on.

## Input and output

The program reads `1.txt`. The first line is how many examples there are. Each next line has the number, its base, and the base to convert to.

```
3
91295 10 13
19.92 16 2
49.56 16 10
```

Output:

```
32729
11001.1001001
73.3359375
```

## Run

Compile with any C++ compiler, for example:

```
g++ main.cpp -o converter
./converter
```

Run it from the folder where `1.txt` is. On Windows the program is called `converter.exe`.

## Limits

- The whole part must fit into an `int`, so very big numbers will not work.
- Letters must be uppercase.
- Long fractions are cut after 10 digits.

## По-русски

Программа на C++ переводит числа из одной системы счисления в другую, в том числе дробные. Сначала число переводится в десятичную систему (целая часть по схеме Горнера, дробная делением на степень основания), потом целая часть переводится делением на новое основание, а дробная умножением. Цифры больше 9 пишутся буквами. Входные данные читаются из файла `1.txt`: в первой строке количество примеров, дальше в каждой строке число, его система и система, в которую нужно перевести.
