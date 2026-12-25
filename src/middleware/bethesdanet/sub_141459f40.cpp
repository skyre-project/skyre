// name: std::vector<bnet::CustomData::Entry>::reserve  // src: GUESS (confidence: high) (reserve capacity on a 0x50-byte element vector)
// sub_141459f40: reserve capacity on a 0x50-byte element vector
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_59ab0(__int64* a1, __int64 a2);  // 141459ab0
extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();

extern "C" void sub_141459f40(__int64* a1, uint64_t a2) {
    uint64_t cap = (a1[2] - a1[0]) / 0x50;
    if (a2 > cap) {
        if (a2 > 0x333333333333333ULL)
            std_vector_Xlen_59c20();
        std_vector_Reallocate_59ab0(a1, a2);
    }
}
