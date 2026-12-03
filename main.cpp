#include <string>
#include <vector>

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void max_of_two() {
    int a = 33, b = 57;
    int m = (a > b) ? a : b;
    (void)m;
}

extern "C" int subtle_compass();
extern "C" void frost_grove();
extern "C" void amber_fjord();

int main() {
    count_spaces();
    max_of_two();
    frost_grove();
    amber_fjord();
    return subtle_compass();
}
