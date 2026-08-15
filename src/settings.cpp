#include <iostream>
#include "settings/settings.h"

void displaySettings(const UserSettings& settings) {
    std::cout << "Notifications: "
              << (settings.notificationsEnabled ? "Enabled" : "Disabled")
              << '\n';

    std::cout << "Dark Mode: "
              << (settings.darkModeEnabled ? "Enabled" : "Disabled")
              << '\n';
}

void setNotifications(UserSettings& settings, bool enabled) {
    settings.notificationsEnabled = enabled;
}