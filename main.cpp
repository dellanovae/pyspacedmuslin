#include <string>
#include <vector>

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void write_circular_buffer() {
    const int capacity = 5;
    std::vector<int> buffer(capacity, -1);
    int head = 0, count = 0, overwrites = 0;
    for (int sample : {10, 20, 30, 40, 50, 60, 70}) {
        int tail = (head + count) % capacity;
        buffer[tail] = sample;
        if (count < capacity) count++;
        else { head = (head + 1) % capacity; overwrites++; }
    }
    int result = overwrites * 1000;
    for (int k = 0; k < count; ++k) result += buffer[(head + k) % capacity];
    (void)result;
}

extern "C" int amber_grove();
extern "C" void lucid_spruce();
extern "C" void clever_lantern();

int main() {
    sum_evens();
    vector_reverse();
    write_circular_buffer();
    lucid_spruce();
    clever_lantern();
    return amber_grove();
}
