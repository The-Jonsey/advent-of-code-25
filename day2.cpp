#include <complex>
#include <iostream>
#include <sstream>

//Using mod, split the digit into equal size parts, and compare if they're equal (break early if not to optimise a bit)
bool isInvalid(long digit) {
    long digits = std::floorl(std::log10l(digit)) + 1l;
    for (long i = 2; i <= digits; ++i) {
        if (digits % i != 0) {
            continue;
        }
        long remainder = digit;
        long divisor = std::powl(10l, digits/i);
        long portion = remainder % divisor;
        bool matches = true;
        for (long j = 1; j < i; ++j) {
            remainder = std::floorl(remainder / divisor);
            long x = remainder % divisor;
            if (x != portion) {
                matches = false;
                break;
            }
        }
        if (matches) {
            return true;
        }
    }
    return false;
}

int day2() {
    std::string inp;

    std::cin >> inp;

    std::string line;

    std::stringstream ss(inp);

    const char del = ',';

    long total = 0;

    while (getline(ss, line, del)) {

        auto pos = line.find('-');

        auto startString = line.substr(0, pos);

        auto endString = line.substr(pos + 1);

        long start = std::stoll(startString);

        long end = std::stoll(endString);

        std::cout << start << '-'<< end << '\n';

        for (long i = start; i <= end; ++i) {
            if (isInvalid(i)) {
                total += i;
            }
        }
    }

    std::cout << total;

    return 0;
}
