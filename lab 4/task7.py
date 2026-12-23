m = float(input("Введите магнитуду: ").replace(",", "."))

if m < 2:
    level = "Минимальное"
elif m < 3:
    level = "Очень слабое"
elif m < 4:
    level = "Слабое"
elif m < 5:
    level = "Промежуточное"
elif m < 6:
    level = "Умеренное"
elif m < 7:
    level = "Сильное"
elif m < 8:
    level = "Очень сильное"
elif m < 10:
    level = "Огромное"
else:
    level = "Разрушительное"

print(f"{level} землетрясение")
