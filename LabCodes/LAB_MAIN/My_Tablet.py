import pandas as pd

# Чтение CSV файла
df = pd.read_csv('1.csv')

# Посмотреть все названия колонок
print("Колонки в файле:", df.columns.tolist())

# Посмотреть первые строки данных
print("\nПервые 5 строк:")
print(df.head())
