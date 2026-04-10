import datetime

def Task1():
    a = int(input('A = '))
    b = int(input('B = '))
    print(f'A = {a*b} B = {a/b}')


def Task2():
    a = float(input('A = '))
    b = float(input('B = '))
    c = float(input('C = '))
    c = c+b+a
    print(f'Sum = {round(c,2)}')

def Task3():
    a = float(input('A = '))
    b = float(input('B = '))
    c = float(input('C = '))
    c = c*b*a
    print(f'Sum = {c} m^2')

def Task4():
    a = int(input('A = '))
    print(a+1)

def Task5():
    a = int(input("Days = "))
    print(f'Weeks {int((a - a%7)/7)} days {a%7}')

def Task6():
    a = int(input("Seconds = "))
    time_str = str(datetime.timedelta(seconds=a))
    print(time_str)

def Task7():
    a = int(input("Km/h = "))
    a = a/0.62137
    print(f'Mph = {a}')

while True:
    a = int(input("End - 0 \nTask1 - 1 \nTask2 - 2 \nTask3 - 3\nTask4 - 4\nTask5 - 5 \nTask6 - 6 \nTask7 - 7 \nChoose: "))
    if a == 0:
        break
    if a == 1:
        Task1()
    if a == 2:
        Task2()
    if a == 3:
        Task3()
    if a == 4:
        Task4()
    if a == 5:
        Task5()
    if a == 6:
        Task6()
    if a == 7:
        Task7()
