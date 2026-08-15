#ifndef PROFILE_H
#define PROFILE_H

#include <string>

struct StudentProfile {
    int id;
    std::string name;
    std::string department;
};

void displayProfile(const StudentProfile& profile);

#endif