"""
Typecasting is the process of converting a variable from one type to another. In Python, you can use built-in functions like int(), float(), str(), etc., to perform typecasting. For example, you can convert a string to an integer using int("123") or convert a float to a string using str(3.14). Typecasting is useful when you need to perform operations that require specific data types.
"""
import string


a="1"
b="2"
# a=1
# b=2
print(a+b) # this will print 12 because a and b are strings
a="8"
b="5"
print(int(a)+int(b)) # this will print 13 because a and b are converted to integers
string="15"
number=7
string_number=int(string) 
# throws error if string is not a valid integer representation
sum = number + string_number
print("The sum of", number, "and", string_number, "is", sum) # this will print 22


# implicit typecasting
c=1.9
d=8
print(c+d) # this will print 9.9 because d is implicitly converted to float
a=7
print(type(a)) # this will print <class 'int'>
b=3.0
print(type(b))
c=a+b
print(c)
print(type(c))