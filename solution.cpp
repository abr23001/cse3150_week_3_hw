#include <iostream>
#include <cstring>   // for strlen, strcpy

// TODO: function prototypes

// TODO: implement addStudent
void addStudent(char* name, double gpa, char* names[], double gpas[], int& size, int capacity) {
    if (size >= capacity) {
        throw "List full";
    }
    gpas[size] = gpa;
    names[size] = new char[strlen(name) + 1];
    std::strcpy(names[size], name);
    size += 1;
}

// TODO: implement updateGPA
void updateGPA(double* gpaPtr, double newGpa) {
    *gpaPtr = newGpa;
}

// TODO: implement printStudent
void printStudent(const char* name, const double& gpa) {
    std::cout << "Name: " << name << " GPA: " << gpa << std::endl;
}

// TODO: implement averageGPA
double averageGPA(const double gpas[], int size) {
    if (size == 0) {
        throw "No students";
    }
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += gpas[i];
    }
    double average = sum / size;
    return average;
}


int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./program <capacity>" << std::endl;
        return 1;
    }

    int capacity = std::stoi(argv[1]);
    char* names[capacity];
    double gpas[capacity];
    int size = 0;

    int choice;
    do {
        std::cout << "Menu:\n";
        std::cout << "1. Add student\n";
        std::cout << "2. Update GPA\n";
        std::cout << "3. Print all students\n";
        std::cout << "4. Compute average GPA\n";
        std::cout << "5. Quit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                // TODO: implement menu logic
                char name[80];
                double gpa;
                std::cout << "Enter name: " << std::endl;
                std::cin >> name;
                std::cout << "Enter GPA: " << std::endl;
                std::cin >> gpa;
                try {
                    addStudent(name, gpa, names, gpas, size, capacity);
                } catch (const char* msg) {
                    std::cout << msg << std::endl << std::endl;
                }
                break;
            }
            case 2: {
                // TODO: implement menu logic
                int index;
                double newGpa;
                double* gpaPtr = nullptr;
                std::cout << "Enter the index: " << std::endl;
                std::cin >> index;
                if (index >= 0 && index < size) {
                    std::cout << "Enter new GPA: " << std::endl;
                    std::cin >> newGpa;
                    gpaPtr = &gpas[index];
                    updateGPA(gpaPtr, newGpa);
                } else {
                    std::cout << "Invalid Index" << std::endl;
                }
                break;
            }
            case 3: {
                // TODO: implement menu logic
                for (int i = 0; i < size; i++) {
                    printStudent(names[i], gpas[i]);
                }
                break;
            }
            case 4: {
                // TODO: implement menu logic
                int average;
                try {
                    average = static_cast<int>(averageGPA(gpas, size));
                    std::cout << "Average GPA is: " << average << std::endl;
                } catch (const char* msg) {
                    std::cout << msg << std::endl;
                }
                break;
            }
            case 5: {
                std::cout << "Goodbye!" << std::endl;
                break;
            }
            default: {
                std::cout << "Invalid choice" << std::endl;
            }
        }
    } while (choice != 5);

    // TODO: free memory
    for (int i = 0; i < size; i++) {
        delete[] names[i];
    }
    return 0;
}
