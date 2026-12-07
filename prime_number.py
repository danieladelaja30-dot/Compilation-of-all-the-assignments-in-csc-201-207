# COMPUTER PROGRAMMING I
# MODULE 3 ASSIGNMENT
# PROGRAM TO DETERMINE A PRIME NUMBER

print("================================")
print("       PRIME NUMBER CHECKER")
print("================================")

# Ask the user to enter a number
number = int(input("Enter any whole number: "))

# Check whether the number is prime
if number <= 1:
    print(number, "is NOT a prime number.")

else:
    is_prime = True

    for i in range(2, number):
        if number % i == 0:
            is_prime = False
            break

    # Display the result
    if is_prime:
        print(number, "IS A PRIME NUMBER.")
    else:
        print(number, "IS NOT A PRIME NUMBER.")

print("================================")
print("       PROGRAM ENDED")
print("================================")
