# JOrtiz_ITSE2359_UNIT1
This Project is for the Week 2 assignment which focuses on the topic of parallel arrays. This end result of the program is to do the following:
- read a file using fstream
- output data read from the file which includes: the overall average GPA of all the students, the students witht the highest GPA, and all tudents listed from oldest to youngest.

_How it is accomplished-

The first output is accomplished by calcultaing the average using two variables - the sum of all gpa, and the array of all gpa. Since an average is calculated using the sum of all given numbers divided by the total quantity of numbers, then we divide the gpa sum variable by the listed length array for gpa, which is a float.

The second output is accomplished through a for loop and an if-statement listing the highest index being greater than the next one, until all elements are accounted for and the highest indexed gpa is outputted, along with the names in the highest index.

The third output is accomplished through the use of a nested for loop, which counts down from a higher number, down to each age, with the first being greater than the next.
