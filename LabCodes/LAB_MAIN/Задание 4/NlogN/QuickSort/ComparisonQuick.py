import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [1054100, 2100, 2900, 6000, 12300, 24600, 50000, 106700, 224900, 450300, 1018100, 1857000, 4138700, 7639200]  #Quick
ind2 = [532400
,5700
,5300
,4900
,8600
,19000
,34300
,73200
,164500
,348800
,749600
,1510600
,3176100
,6803500]  #BestSort
ind3 = [13600
,2500
,2900
,4200
,7100
,13400
,28100
,61000
,149400
,287200
,632200
,1349800
,3379900
,7195400] #WorstSort


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='NormQuickSort', marker='o')
plt.plot(x, ind2, label='BestQuickSort', marker='s') 
plt.plot(x, ind3, label='WorstQuickSort', marker='^')

plt.title('График к заданию 4')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True)

# Создаем фигуру
plt.figure(figsize=(10, 6))

# График 1: Логарифмические оси
#plt.subplot(1, 2, 1)
plt.loglog(x, ind1, label='NormSort', marker='o', linewidth=2)
plt.loglog(x, ind2, label='BestSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='WorstSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


