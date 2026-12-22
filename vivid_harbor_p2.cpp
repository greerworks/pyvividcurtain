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

void title_case_words() {
    std::string sentence = "the lord of the rings";
    bool start_of_word = true;
    for (char& c : sentence) {
        if (c == ' ') {
            start_of_word = true;
        } else if (start_of_word && c >= 'a' && c <= 'z') {
            c = static_cast<char>(c - 32);
            start_of_word = false;
        } else {
            start_of_word = false;
        }
    }
    (void)sentence.size();
}

void bit_flip() {
    unsigned int n = 0b1100u;
    unsigned int flipped = n ^ 0b1111u;
    (void)flipped;
}

void decode_balanced_ternary() {
    std::string repr = "+-0+-+";
    long long value = 0;
    for (char c : repr) {
        int trit = (c == '+') ? 1 : (c == '-' ? -1 : 0);
        value = value * 3 + trit;
    }
    (void)value;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

void manacher_longest_palindrome() {
    std::string src = "babadabac";
    std::string t = "#";
    for (char c : src) { t.push_back(c); t.push_back('#'); }
    std::vector<int> radius(t.size(), 0);
    int center = 0, right = 0, best = 0;
    for (int i = 0; i < static_cast<int>(t.size()); ++i) {
        int mirror = 2 * center - i;
        if (i < right && mirror >= 0) radius[static_cast<std::size_t>(i)] = radius[static_cast<std::size_t>(mirror)] < right - i ? radius[static_cast<std::size_t>(mirror)] : right - i;
        while (i - radius[static_cast<std::size_t>(i)] - 1 >= 0 && i + radius[static_cast<std::size_t>(i)] + 1 < static_cast<int>(t.size()) &&
               t[static_cast<std::size_t>(i - radius[static_cast<std::size_t>(i)] - 1)] == t[static_cast<std::size_t>(i + radius[static_cast<std::size_t>(i)] + 1)])
            ++radius[static_cast<std::size_t>(i)];
        if (i + radius[static_cast<std::size_t>(i)] > right) { center = i; right = i + radius[static_cast<std::size_t>(i)]; }
        if (radius[static_cast<std::size_t>(i)] > best) best = radius[static_cast<std::size_t>(i)];
    }
    (void)best;
}
