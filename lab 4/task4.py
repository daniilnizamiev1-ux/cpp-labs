a = int(input("Введите a: "))
b = int(input("Введите b: "))

a, b = b, a  # обмен через кортеж

print(f"После обмена: a = {a}, b = {b}")
