//James Morales 9.1.25 Lab Activities: User Defined Functions
#include <iostream>
//the following code sets the grades that will be input
void inputGrades(double& g1, double& g2, double& g3){
    std::cin >> g1 >> g2 >> g3;
//the following code is the calculation for the avergae grade that will be used later
}
double calculateAverage(const double g1, const double g2, const double g3) {
    const double sum = (g1 + g2 + g3) / 3;
    return sum;
}
//the following code is setting the terms for what grade letter will be assigned
char getLetterGrade(const double average) {
    if (average >= 90) {
        return 'A';
    }
    else if (average >= 80) {
        return 'B';
    }
    else if (average >= 70) {
        return 'C';
    }
    else if (average >= 60) {
        return 'D';
    }
    else {
        return 'F';
    }

}

void getLetterGrade(double grade1, double grade2, double grade3) {
    std::cout << getLetterGrade(grade1) << '\n';
}

int main() {
    double grade1, grade2, grade3;
    int i;
    int option = 0;
//the above code sets the integers that will be input by the user

    //the below code is the outputs the user will see first and then based on input
    std::cout << "Enter your grades here: ";
    std::cin >> grade1 >> grade2 >> grade3;

    std::cout << "Choose from the following: " << std::endl;
    std::cout << "1: Input grades " << std::endl;
    std::cout << "2: Find My Grade Average " << std::endl;
    std::cout << "3: Assign and Display My Letter Grade " << std::endl;
    std::cout << "4: Exit " << std::endl;

    //the following code is what will be calculated and then displayed per the input of user
    for (i = 0; i < 5; i++) {
        std::cin >> i;
        if (i == 1) {
            std::cout << "Grades Are Submitted!";
        }
        else if (i == 2) {
            calculateAverage(grade1, grade2, grade3);
            std::cout << "Your Average Grade: " << calculateAverage(grade1, grade2, grade3);

        }
        else if (i == 3) {
            getLetterGrade(grade1, grade2, grade3);
        }
        else if (i == 4) {
            std::cout << "Goodbye." << std::endl;
            return 0;
        }
    }
    return 0;
}