#include <iostream>
#include <magic_enum/magic_enum.hpp>

enum class Color {
    Red,
    Green,
    Blue
};

int main() {
    Color c = Color::Green;

    // enum -> string
    std::cout << "Color: " << magic_enum::enum_name(c) << '\n';

    // string -> enum
    if (auto value = magic_enum::enum_cast<Color>("Red")) {
        std::cout << "Parsed: " << magic_enum::enum_name(*value) << '\n';
    }

    // iterate enum values
    for (Color v : magic_enum::enum_values<Color>()) {
        std::cout << static_cast<int>(v) << " = "
                  << magic_enum::enum_name(v) << '\n';
    }
}

