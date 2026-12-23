student = []
student_average = []
student_position = 0
best_average = 0.0
best_student = ""
for i in range(5):
    name = input(f"Give the name of student {i + 1}: ")
    student.append(name)
print("\nThe names of the students are:")
for name in student:
    print(name, "|", end=" ")
student_name = input("\n\nGive a name to search for: ")
for i in range(5):
    if student[i] == student_name:
        student_position = i + 1
        break
if student_position != 0:
    print(f"The student {student_name} exists in the list at position {student_position}")
else:
    print(f"The student {student_name} does not exist in the list")
for i in range(5):
    average = float(input(f"Give the average of student {student[i]}: "))
    student_average.append(average)
print("\nThe averages of the students are:")
for i in range(5):
    print(f"{student[i]}: {student_average[i]:.2f}")
best_average = student_average[0]
best_student = student[0]
for i in range(1, 5):
    if student_average[i] > best_average:
        best_average = student_average[i]
        best_student = student[i]
print(f"\nThe student with the highest average is {best_student} with an average of {best_average:.2f}")
for i in range(5 - 1):
    for j in range(5 - i - 1):
        if student_average[j] < student_average[j + 1]:
            temp_average = student_average[j]
            student_average[j] = student_average[j + 1]
            student_average[j + 1] = temp_average
            temp_student = student[j]
            student[j] = student[j + 1]
            student[j + 1] = temp_student
print("\nThe students ranked by average are:")
for i in range(5):
    print(f"{student[i]}: {student_average[i]:.2f}")
