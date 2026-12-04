#include <string>
#include <vector>

void cube_value() {
    int x = 7;
    int cube = x * x * x;
    (void)cube;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

extern "C" int radiant_signal();
extern "C" void hidden_meadow();
extern "C" void silver_thicket();

int main() {
    cube_value();
    sum_range();
    vector_max();
    hidden_meadow();
    silver_thicket();
    return radiant_signal();
}
