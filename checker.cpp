#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

int main() {
    string pass;
    cout << "Enter your password: ";
    cin >> pass;

    int len = pass.length();
    bool up = false;
    bool low = false;
    bool num = false;
    bool sym = false;

    for (int i = 0; i < len; i++) {
        char c = pass[i];
        if (c >= 'A' && c <= 'Z') up = true;
        else if (c >= 'a' && c <= 'z') low = true;
        else if (c >= '0' && c <= '9') num = true;
        else sym = true;
    }

    int score = 0;
    if (len >= 8) score++;
    if (up) score++;
    if (low) score++;
    if (num) score++;
    if (sym) score++;

    string cmd;
    if (score < 3) {
        cmd = "zenity --warning --title=\"Password Checker\" --text=\"Password Strength: WEAK\"";
    } else if (score == 3 || score == 4) {
        cmd = "zenity --info --title=\"Password Checker\" --text=\"Password Strength: MEDIUM\"";
    } else {
        cmd = "zenity --info --title=\"Password Checker\" --text=\"Password Strength: STRONG\"";
    }
    
    // Run the popup command
    system(cmd.c_str());

    return 0;
}
