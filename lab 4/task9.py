while True:
    try:
        age = int(input("Введите возраст: "))
    except ValueError:
        print("Ошибка! Введите число.")
        continue
    if 0 <= age <= 120:
        break
    print("Ошибка! Возраст должен быть от 0 до 120.")

if age <= 12:
    category = "ребёнок"
elif age <= 17:
    category = "подросток"
elif age <= 59:
    category = "взрослый"
else:
    category = "пожилой"

print(f"Категория: {category}")
