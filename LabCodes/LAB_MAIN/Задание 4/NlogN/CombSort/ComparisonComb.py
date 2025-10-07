import matplotlib.pyplot as plt

# Данные для графиков
x = [10, 20, 40, 80, 160, 320, 640, 1280, 2560, 5120, 10240, 20480, 40960, 81920]  # ось X
ind1 = [7900
,1300
,1200
,2400
,5200
,12100
,27200
,63800
,145400
,319400
,734100
,1592300
,3365200
,8119000]  #BestComb
ind2 = [7800
,1600
,2400
,4800
,9200
,20200
,52900
,95000
,212200
,451700
,974700
,2469700
,6627200
,10322800]  #WorstComb
ind3 = [9000, 2400, 4300, 9400, 21100, 43200, 101900, 243900, 646700, 1852900, 3370000, 9061100, 17463900, 21538900] #Comb


plt.figure(figsize=(10, 6))

plt.plot(x, ind1, label='BestComb', marker='o')
plt.plot(x, ind2, label='WorstComb', marker='s') 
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
plt.loglog(x, ind1, label='BestComb', marker='o', linewidth=2)
plt.loglog(x, ind2, label='WorstComb', marker='s', linewidth=2)
plt.loglog(x, ind3, label='CombSort', marker='^', linewidth=2)

plt.title('Логарифмические оси (log-log)')
plt.xlabel('n')
plt.ylabel('time')
plt.legend()
plt.grid(True, alpha=0.3)

plt.show()


