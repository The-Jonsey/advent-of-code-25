#include <cmath>
#include <iostream>
#include <sstream>

int day1() {

    std::string totalInput;

    std::string inp;

    std::cin >> inp;

    if (inp == "EOF") {
        return 1;
    }

    while (inp != "EOF") {
        totalInput += inp + "\n";
        std::cin >> inp;
    }

    std::string line;

    std::stringstream ss(totalInput);

    const char del = '\n';

    int start = 50;

    int zeroes = 0;

    while (getline(ss, line, del)) {
        if (line[0] != 'L' && line[0] != 'R') {
            return 1;
        }
        char direction = line[0];
        std::string amount = line.substr(1);
        int amountInt = std::stoi(amount);
        if (amountInt > 100) {
            int totalRevolutions = std::floor(amountInt / 100);
            amountInt -= 100 * totalRevolutions;
            std::cout << "DEBUG: " << totalRevolutions << " Added" << '\n';
            zeroes += totalRevolutions;
        }
        if (direction == 'L') {
            amountInt *= -1;
        }
        std::cout << "DEBUG: " <<  line << '\n';
        int next = start + amountInt;
        std::cout << "DEBUG: " <<  amountInt << '\n';
        std::cout << "DEBUG: " <<  start << '\n';
        if (next > 99) {
            next = abs(next) - 100;
            zeroes++;
            std::cout << "DEBUG: Added" << '\n';
        } else if (next < 0) {
            next = 100 - abs(next);
            if (start != 0) {
                zeroes++;
                std::cout << "DEBUG: Added" << '\n';
            }
        } else if (next == 0) {
            zeroes++;
            std::cout << "DEBUG: Added" << '\n';
        }
        start = next;
        std::cout << start << '\n';
    }
    std::cout << "ANSWER: " << zeroes << '\n';
    return 0;
}