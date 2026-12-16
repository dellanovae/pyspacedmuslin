#include <string>
#include <vector>

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void is_even() {
    int n = 256;
    bool even = (n % 2 == 0);
    (void)even;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

extern "C" int amber_grove();
extern "C" void lucid_spruce();
extern "C" void clever_lantern();

int main() {
    sum_evens();
    triangular_number();
    is_even();
    shift_left();
    lucid_spruce();
    clever_lantern();
    return amber_grove();
}
