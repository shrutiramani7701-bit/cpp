
print("================================")
print("       PYTHON QUIZ APP")
print("================================")

questions = [
    {
        "question": "1. Which language is used for Python programming?",
        "options": ["A. HTML", "B. Python", "C. CSS", "D. SQL"],
        "answer": "B"
    },
    {
        "question": "2. Which symbol is used for comments in Python?",
        "options": ["A. //", "B. /*", "C. #", "D. @"],
        "answer": "C"
    },
    {
        "question": "3. Which function is used to display output?",
        "options": ["A. input()", "B. print()", "C. show()", "D. display()"],
        "answer": "B"
    },
    {
        "question": "4. Which data type stores whole numbers?",
        "options": ["A. int", "B. str", "C. float", "D. list"],
        "answer": "A"
    },
    {
        "question": "5. Which keyword is used to define a function?",
        "options": ["A. function", "B. fun", "C. def", "D. define"],
        "answer": "C"
    }
]

score = 0

for q in questions:
    print("\n" + q["question"])

    for option in q["options"]:
        print(option)

    answer = input("Enter your answer (A/B/C/D): ").upper()

    if answer == q["answer"]:
        print("Correct Answer!")
        score = score + 1
    else:
        print("Wrong Answer!")
        print("Correct Answer:", q["answer"])

print("\n================================")
print("          QUIZ RESULT")
print("================================")

print("Total Questions:", len(questions))
print("Correct Answers:", score)
print("Wrong Answers:", len(questions) - score)
print("Your Score:", score, "/", len(questions))

percentage = (score / len(questions)) * 100

print("Percentage:", percentage, "%")

if percentage >= 80:
    print("Excellent Performance!")
elif percentage >= 60:
    print("Good Performance!")
elif percentage >= 40:
    print("Average Performance!")
else:
    print("Need More Practice!")

print("================================")
print("       THANK YOU!")
print("================================")
