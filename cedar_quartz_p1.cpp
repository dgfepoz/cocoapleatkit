#include "cedar_quartz_ops.h"

void list_euler_totient_table() {
    std::vector<int> phi(31);
    for (int i = 0; i <= 30; ++i) phi[static_cast<std::size_t>(i)] = i;
    for (int p = 2; p <= 30; ++p) {
        if (phi[static_cast<std::size_t>(p)] == p) {
            for (int k = p; k <= 30; k += p) phi[static_cast<std::size_t>(k)] -= phi[static_cast<std::size_t>(k)] / p;
        }
    }
    int sum = 0;
    for (int v : phi) sum += v;
    (void)sum;
}
