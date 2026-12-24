import subprocess

print("=== Student Marks Analyzer ===")
print("Python + C++ Hybrid Project")
print("------------------------------")

mark1 = int(input("Enter mark1: "))
mark2 = int(input("Enter mark2: "))
mark3 = int(input("Enter mark3: "))

# 1. Python saves marks to a file for C++
with open("marks.txt", "w") as f:
    f.write(f"{mark1} {mark2} {mark3}")

# 2. Python calls the C++ program
subprocess.run(["./calculator"])

# 3. Python reads the answer back from C++
with open("result.txt", "r") as f:
    lines = f.read().splitlines()

ave_mark = float(lines[0])
level = lines[1]
status = lines[2]

print("------------------------------")
print(f"Average mark: {ave_mark:.1f}")
print(level)
print(f"Result: {status}")
print("------------------------------")
print("Calculated by C++, displayed by Python!")
