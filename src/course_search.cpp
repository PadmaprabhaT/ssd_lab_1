#include <iostream>
void searchCourse() {
    std::string courseName;
    std::cout << "Enter the course name to search: ";
    std::getline(std::cin, courseName);

    // Simulate searching for the course (this is just a placeholder)
    bool courseFound = false; // Assume the course is not found

    // Here you would typically search in a database or a list of courses
    // For demonstration, let's assume we found the course if the name is "Math"
    if (courseName == "Math") {
        courseFound = true;
    }

    if (courseFound) {
        std::cout << "Course '" << courseName << "' found!" << std::endl;
    } else {
        std::cout << "Course '" << courseName << "' not found." << std::endl;
    }
}