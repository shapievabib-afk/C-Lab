import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [363600, 3800, 8900, 24400, 80800, 270700, 815900, 3290100, 13973800, 74281400, 282750800, 1297783500, 5006330700, 19979819300]  #Bubble
ind2 = [52900, 41700, 42100, 48100, 70900, 161300, 548700, 1987600, 8284500, 32866000, 127862900, 507183500, 1966469900, 7845889700]  #BestBubble
ind3 = [312800, 43900, 43500, 52000, 85700, 243300, 783200, 3672700, 12440000, 50900100, 192301800, 762054200, 2982715300, 11822615200] #WorstBubble


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BubbleSort', marker='o')
plt.plot(x, ind2, label='BestSort', marker='s') 
plt.plot(x, ind3, label='WorstSort', marker='^')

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
plt.loglog(x, ind2, label='BestSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='WorstSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


