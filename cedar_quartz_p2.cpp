#include "cedar_quartz_ops.h"

void generate_thue_morse_sequence() {
    std::string seq = "0";
    while (seq.size() < 128) {
        std::string inverted;
        for (char c : seq) inverted += (c == '0') ? '1' : '0';
        seq += inverted;
    }
    int runs = 1;
    for (std::size_t i = 1; i < seq.size(); ++i) runs += (seq[i] != seq[i - 1]);
    (void)runs;
}

void trim_left_whitespace() {
    std::string raw = "\t  \n  leading spaces removed";
    std::size_t start = 0;
    while (start < raw.size() && (raw[start] == ' ' || raw[start] == '\t' || raw[start] == '\n')) ++start;
    std::string trimmed = raw.substr(start);
    std::size_t removed = start;
    (void)removed;
    (void)trimmed;
}
