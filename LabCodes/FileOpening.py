import pandas as pd
import matplotlib.pyplot as plt

data=pd.read_csv('file_name/data.csv')  #Тут есть название файла, который будет открыт
print(data)

##
data_correct=pd.read_csv('./file_name/data.csv'), header=none
print(data_correct)
print("Type is", type(np_data))
##

##
excel_data=pd.read_excel('./file_name/data.xlsx), header=none
print(exce_data)
##
#skiprows=n- строка, позволяющая пропускать n строк при чтении файла
#sep='\t'
                         #decimal=','- обозначение того, что мы используем как точку,
                         #разделяющую числа
