import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [1054100, 2100, 2900, 6000, 12300, 24600, 50000, 106700, 224900, 450300, 1018100, 1857000, 4138700, 7639200]  #Quick
ind2 = [10900, 12800, 8500, 25400, 33400, 67400, 148200, 311000, 657000, 1589200, 3181000, 5367800, 13467800, 29874300]  #Merge
ind3 = [9000, 2400, 4300, 9400, 21100, 43200, 101900, 243900, 646700, 1852900, 3370000, 9061100, 17463900, 21538900] #Comb


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='QuickSort', marker='o')
plt.plot(x, ind2, label='MergeSort', marker='s') 
plt.plot(x, ind3, label='CombSort', marker='^')

plt.title('График к заданию 2')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True)

# Создаем фигуру
plt.figure(figsize=(10, 6))

# График 1: Логарифмические оси
#plt.subplot(1, 2, 1)
plt.loglog(x, ind1, label='QuickSort', marker='o', linewidth=2)
plt.loglog(x, ind2, label='MergeSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='CombSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


