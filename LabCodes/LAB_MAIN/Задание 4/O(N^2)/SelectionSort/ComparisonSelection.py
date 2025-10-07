import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [7000, 2000, 2600, 8600, 32400, 125900, 502800, 1986900, 8552600, 34656700, 140322700, 548988500, 2065365600, 8147869200]  #BestSelection
ind2 = [486500, 5900, 10100, 46100, 92900, 330400, 1251800, 4860600, 19199700, 56550600, 145379000, 653680600, 2258947900, 8931208800]  #Selection
ind3 = [8900, 2400, 4900, 18800, 42300, 159800, 479600, 1873800, 7893900, 33653600, 140996500, 573085000, 1920688700, 7563228600] #WorstSelection


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BestSelection', marker='o')
plt.plot(x, ind2, label='Selection', marker='s') 
plt.plot(x, ind3, label='WorstSelection', marker='^')

plt.title('График к заданию 0')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True)

# Создаем фигуру
plt.figure(figsize=(10, 6))

# График 1: Логарифмические оси
#plt.subplot(1, 2, 1)
plt.loglog(x, ind1, label='BestSelection', marker='o', linewidth=2)
plt.loglog(x, ind2, label='Selection', marker='s', linewidth=2)
plt.loglog(x, ind3, label='WorstSelection', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


