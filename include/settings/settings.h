#ifndef SETTINGS_H
#define SETTINGS_H

struct UserSettings {
    bool notificationsEnabled;
    bool darkModeEnabled;
};

void displaySettings(const UserSettings& settings);

#endif