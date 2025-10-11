import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [311200
,7000
,26200
,15000
,34600
,55500
,109800
,228100
,466800
,960700
,1990900
,4720700
,9681300
,19353800]  #BestMerge
ind2 = [10900, 12800, 8500, 25400, 33400, 67400, 148200, 311000, 657000, 1589200, 3181000, 5367800, 13467800, 29874300]  #Merge
ind3 = [21400
,19500
,21000
,15700
,27600
,57500
,120600
,233800
,469800
,961300
,1973600
,4044200
,13811400
,21315200] #WorstMerge


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BestMergeSort', marker='o')
plt.plot(x, ind2, label='NormMergeSort', marker='s') 
plt.plot(x, ind3, label='WorstMergeSort', marker='^')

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
plt.loglog(x, ind2, label='NormSort', marker='s', linewidth=2)
plt.loglog(x, ind3, label='WorstSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


