#include "vivid_harbor.h"

void encode_base64_text() {
    std::string data = "Man is distinguished";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string encoded;
    for (std::size_t i = 0; i < data.size(); i += 3) {
        unsigned int block = static_cast<unsigned int>(static_cast<unsigned char>(data[i])) << 16;
        std::size_t available = data.size() - i;
        if (available > 1) block |= static_cast<unsigned int>(static_cast<unsigned char>(data[i + 1])) << 8;
        if (available > 2) block |= static_cast<unsigned char>(data[i + 2]);
        encoded += alphabet[(block >> 18) & 0x3Fu];
        encoded += alphabet[(block >> 12) & 0x3Fu];
        encoded += available > 1 ? alphabet[(block >> 6) & 0x3Fu] : '=';
        encoded += available > 2 ? alphabet[block & 0x3Fu] : '=';
    }
    std::size_t result = encoded.size();
    (void)result;
}

void reverse_bits_in_byte() {
    unsigned int source = 0b10110001u;
    unsigned int reversed = 0u;
    for (int bit = 0; bit < 8; ++bit) {
        reversed = (reversed << 1) | ((source >> bit) & 1u);
    }
    unsigned int result = reversed;
    (void)result;
}

void measure_squared_euclidean() {
    long long ax = 3, ay = -8;
    long long bx = -5, by = 6;
    long long dx = ax - bx;
    long long dy = ay - by;
    long long squared = dx * dx + dy * dy;
    long long root = 0;
    while ((root + 1) * (root + 1) <= squared) {
        ++root;
    }
    long long result = squared + root;
    (void)result;
}
