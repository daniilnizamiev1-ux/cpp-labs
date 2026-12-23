item = input("Название товара: ")
price = float(input("Цена: "))
qty = int(input("Количество: "))

total = price * qty

print("=" * 32)
print("ЧЕК")
print("=" * 32)
print(f"{'Товар':<12}: {item}")
print(f"{'Цена':<12}: {price:.2f} руб.")
print(f"{'Количество':<12}: {qty} шт.")
print("-" * 32)
print(f"{'ИТОГО':<12}: {total:.2f} руб.")
print("=" * 32)
