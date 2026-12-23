import math

a = int(input("Введите a: "))
b = int(input("Введите b: "))

print("Сумма:", a + b)
print("Разность:", a - b)
print("Произведение:", a * b)

if b != 0:
    print("Частное:", a / b)
    print("Остаток от деления:", a % b)
else:
    print("На ноль делить нельзя")

if a > 0:
    print("Десятичный логарифм a:", math.log10(a))
else:
    print("Логарифм есть только у положительных чисел")

if a == 0 and b < 0:
    print("Ноль нельзя возвести в отрицательную степень")
else:
    print("a в степени b:", a ** b)
