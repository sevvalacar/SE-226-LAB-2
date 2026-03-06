
n = int(input("Please enter a positive integer greater than 9: "))

current = n
steps = 0

while current >= 10:

    digit_sum = 0
    temp = current

    while temp > 0:
        digit = temp % 10
        digit_sum = digit_sum + digit
        temp = temp // 10

    print(current, "->", end=" ")

    current = digit_sum
    steps = steps + 1

print(current)
print("Final value:", current)
print("Total steps:", steps)

while True:
    n = int(input("Please enter a number between 10 and 100: "))

    if 10 <= n <= 100:
        break

    print("Invalid input. Please enter a number between 10 and 100:")

fizz = 0
buzz = 0
fizzbuzz = 0

for i in range(1, n + 1):

    if i % 7 == 0:
        continue

    if i % 3 == 0 and i % 5 == 0:
        print("FizzBuzz")
        fizzbuzz += 1

    elif i % 3 == 0:
        print("Fizz")
        fizz += 1

    elif i % 5 == 0:
        print("Buzz")
        buzz += 1

    else:
        print(i)

print("--- Summary ---")
print("Fizz count:", fizz)
print("Buzz count:", buzz)
print("FizzBuzz count:", fizzbuzz)



n = int(input("Please enter a number between 3 and 9: "))

for i in range(1, n + 1):

    for j in range(1, i + 1):
        print(j, end="")

    print()

for i in range(n - 1, 0, -1):

    for j in range(1, i + 1):
        print(j, end="")

    print()