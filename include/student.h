#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    int id;
    std::string name;
    std::string department;
};

void showWelcomeMessage(const std::string& name);

#endif