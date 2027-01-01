#include "cedar_quartz_ops.h"

void simulate_bounded_turing_increment() {
    std::vector<char> tape = {'_', '1', '0', '1', '1', '_', '_'};
    int head = 1;
    int state = 0;
    int moves = 0;
    while (state != 9 && moves < 50) {
        char s = tape[head];
        if (state == 0) {
            if (s == '_') { state = 1; head--; }
            else head++;
        } else if (state == 1) {
            if (s == '1') { tape[head] = '0'; head--; }
            else { tape[head] = '1'; state = 9; }
        }
        moves++;
    }
    int value = 0;
    for (char c : tape) if (c == '0' || c == '1') value = value * 2 + (c - '0');
    int result = value * 100 + moves;
    (void)result;
}
