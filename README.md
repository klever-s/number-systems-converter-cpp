# number-systems-converter-cpp

[English](#english) | [Русский](#русский)

---

## English

A small C++ program that converts numbers from one number system to another. It works with fractions too. For example, 49.56 in base 16 is 73.3359375 in base 10.

### How it works

1. The number is converted to base 10 first. The whole part is done with Horner's method. For the part after the point, every digit is divided by the base to the power of its position.
2. The whole part is converted to the new base by dividing it by the base again and again. The remainders are the digits, written from the end.
3. The fractional part is converted by multiplying it by the new base. The whole part of each result is the next digit. The program stops after 10 digits and cuts the zeros at the end.

Digits above 9 are written as letters: A, B, C and so on.

### Input and output

The program reads the file `1.txt`. The first line is the number of examples. Every next line has the number, its base and the base to convert to.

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

### Run

```
g++ main.cpp -o converter
./converter
```

Run it from the folder where `1.txt` is. On Windows the file will be called `converter.exe`.

### Limits

- The whole part must fit into `int`, so very big numbers will not work.
- Letters must be uppercase.
- Long fractions are cut after 10 digits.

---

## Русский

Небольшая программа на C++, которая переводит числа из одной системы счисления в другую. Дробные числа она тоже умеет. Например, 49.56 в шестнадцатеричной системе это 73.3359375 в десятичной.

### Как это работает

1. Сначала число переводится в десятичную систему. Целая часть считается по схеме Горнера. Для части после точки каждая цифра делится на основание в степени её позиции.
2. Целая часть переводится в новую систему делением на основание. Остатки это цифры, их записывают с конца.
3. Дробная часть переводится умножением на новое основание. Целая часть каждого результата это очередная цифра. Программа останавливается после 10 цифр и отрезает нули в конце.

Цифры больше 9 пишутся буквами: A, B, C и так далее.

### Ввод и вывод

Программа читает файл `1.txt`. В первой строке количество примеров. В каждой следующей строке число, его система счисления и система, в которую нужно перевести.

```
3
91295 10 13
19.92 16 2
49.56 16 10
```

Вывод:

```
32729
11001.1001001
73.3359375
```

### Запуск

```
g++ main.cpp -o converter
./converter
```

Запускай из папки, где лежит `1.txt`. В Windows файл будет называться `converter.exe`.

### Ограничения

- Целая часть должна помещаться в `int`, поэтому очень большие числа не сработают.
- Буквы должны быть заглавными.
- Длинные дроби обрезаются после 10 цифр.
