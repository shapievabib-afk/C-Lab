import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [14200,3000, 1200, 1300, 1900, 2900, 5000, 9600, 18300, 35800, 89600 , 152100, 284700, 720300]  #BestInsertion
ind2 = [19000 ,7900 ,6300 ,19300 ,72500 ,287800 ,1138700, 5706100 ,23253500 ,51584700 ,147250300 ,448971700 ,1714875700 ,5427659600]  #WorstInsertion
ind3 = [9000, 1200, 2200, 5100, 18300, 61400, 244900, 989500, 3492500, 18078100, 89497600, 277745900, 1129639100, 4245876000] #Insertion


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BestSort', marker='o')
plt.plot(x, ind2, label='WorstSort', marker='s') 
plt.plot(x, ind3, label='InsertounNormalSort', marker='^')

plt.title('График к заданию 4')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True)

# Создаем фигуру
plt.figure(figsize=(10, 6))

# График 1: Логарифмические оси
#plt.subplot(1, 2, 1)
plt.loglog(x, ind1, label='BestSort', marker='o', linewidth=2)
plt.loglog(x, ind2, label='WorstSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='InsertionNormalSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


