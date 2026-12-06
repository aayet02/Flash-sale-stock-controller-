# Student Marks Management System

students = {}

while True:
    print("\n===== Student Marks Management System =====")
    print("1. Add Student")
    print("2. View All Students")
    print("3. Search Student")
    print("4. Update Marks")
    print("5. Delete Student")
    print("6. Exit")

    choice = input("Enter your choice (1-6): ")

    if choice == "1":
        name = input("Enter student name: ")
        marks = float(input("Enter marks: "))
        students[name] = marks
        print("Student added successfully!")

    elif choice == "2":
        if students:
            print("\nStudent Records")
            print("-------------------------")
            for name, marks in students.items():
                print(f"Name: {name}, Marks: {marks}")
        else:
            print("No records found.")

    elif choice == "3":
        name = input("Enter student name to search: ")
        if name in students:
            print(f"{name} scored {students[name]} marks.")
        else:
            print("Student not found.")

    elif choice == "4":
        name = input("Enter student name to update: ")
        if name in students:
            new_marks = float(input("Enter new marks: "))
            students[name] = new_marks
            print("Marks updated successfully!")
        else:
            print("Student not found.")

    elif choice == "5":
        name = input("Enter student name to delete: ")
        if name in students:
            del students[name]
            print("Student record deleted.")
        else:
            print("Student not found.")

    elif choice == "6":
        print("Thank you! Exiting...")
        break

    else:
        print("Invalid choice! Please try again.")




