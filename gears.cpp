#include <iomanip>
#include <iostream>

int main() {
    int driver{}, driven{};
    double input_rpm{};
    std::cout << "Enter driver teeth, driven teeth, and input RPM:\n";
    if (!(std::cin >> driver >> driven >> input_rpm) ||
        driver < 1 || driver > 1000 || driven < 1 || driven > 1000 ||
        !(input_rpm >= 0 && input_rpm <= 100000)) {
        std::cerr << "Invalid tooth counts or RPM.\n";
        return 1;
    }
    const double ratio = static_cast<double>(driven) / driver;
    std::cout << std::fixed << std::setprecision(2)
              << "Reduction ratio: " << ratio << ":1\n"
              << "Output speed: " << input_rpm / ratio << " rpm\n";
}
