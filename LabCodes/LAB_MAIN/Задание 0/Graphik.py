import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [363600, 3800, 8900, 24400, 80800, 270700, 815900, 3290100, 13973800, 74281400, 282750800, 1297783500, 5006330700, 19979819300]  #Bubble
ind2 = [486500, 5900, 10100, 46100, 92900, 330400, 1251800, 4860600, 19199700, 56550600, 145379000, 653680600, 2258947900, 8931208800]  #Selection
ind3 = [9000, 1200, 2200, 5100, 18300, 61400, 244900, 989500, 3492500, 18078100, 89497600, 277745900, 1129639100, 4245876000] #Insertion


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BubbleSort', marker='o')
plt.plot(x, ind2, label='SelectionSort', marker='s') 
plt.plot(x, ind3, label='InsertounSort', marker='^')

plt.title('График к заданию 0')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True)

# Создаем фигуру
plt.figure(figsize=(10, 6))

# График 1: Логарифмические оси
#plt.subplot(1, 2, 1)
plt.loglog(x, ind1, label='BubbleSort', marker='o', linewidth=2)
plt.loglog(x, ind2, label='SelectionSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='InsertionSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


