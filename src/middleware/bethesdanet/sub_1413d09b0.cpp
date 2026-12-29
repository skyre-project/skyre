// name: std::vector<0x760>::reserve  // src: GUESS (confidence: high) (reserve capacity for vector of 0x760-byte elements)
// sub_1413d09b0: reserve capacity for vector of 0x760-byte elements
#include <stdint.h>

extern "C" char* std_vector_Reallocate_d05d0(char** self, long long capacity);  // 1413d05d0
extern "C" __declspec(noreturn) void std_vector_Xlen_d06d0();

extern "C" void sub_1413d09b0(char** a1, uint64_t a2) {
    int64_t cap = (a1[2] - a1[0]) / 0x760;
    if (a2 > (uint64_t)cap) {
        if (a2 > 0x22B63CBEEA4E1AULL)
            std_vector_Xlen_d06d0();
        std_vector_Reallocate_d05d0(a1, (long long)a2);
    }
}
