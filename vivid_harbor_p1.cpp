#include "vivid_harbor.h"

void reverse_bits_in_byte() {
    unsigned int source = 0b10110001u;
    unsigned int reversed = 0u;
    for (int bit = 0; bit < 8; ++bit) {
        reversed = (reversed << 1) | ((source >> bit) & 1u);
    }
    unsigned int result = reversed;
    (void)result;
}

void simulate_leaky_bucket() {
    const int bucket_size = 6, leak_rate = 2;
    std::vector<int> incoming = {4, 3, 5, 0, 1, 6, 2, 0, 0, 3};
    int level = 0, lost = 0, transmitted = 0;
    for (int packets : incoming) {
        int space = bucket_size - level;
        int accepted = packets < space ? packets : space;
        lost += packets - accepted;
        level += accepted;
        int out = level < leak_rate ? level : leak_rate;
        level -= out;
        transmitted += out;
    }
    for (int guard = 0; level > 0 && guard < 100; ++guard) {
        int out = level < leak_rate ? level : leak_rate;
        level -= out;
        transmitted += out;
    }
    int result = transmitted * 100 + lost;
    (void)result;
}
