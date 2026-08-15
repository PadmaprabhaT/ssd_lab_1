#include "login/login.h"

bool authenticateUser(const std::string& username,
                      const std::string& password) {
    return username == "student" && password == "portal123";
}