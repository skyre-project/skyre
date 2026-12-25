// name: std::vector<bnet::Catalog::Category>::reserve  // src: GUESS (confidence: high) (Reserves capacity in a 0x2F0-stride vector, throwing on max_size overflow)
// Reserves capacity in a 0x2F0-stride vector, throwing on max_size overflow.
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_3e920(__int64* a1, __int64 a2);  // 14143e920
extern "C" __declspec(noreturn) void std_vector_Xlen_3e9e0();

extern "C" uint64_t sub_14143ecb0(__int64* a1, uint64_t a2) {
    int64_t cap = (a1[2] - a1[0]) / 0x2F0;
    if (a2 > (uint64_t)cap) {
        if (a2 > 0x572620AE4C415CULL)
            std_vector_Xlen_3e9e0();
        return std_vector_Reallocate_3e920(a1, (__int64)a2);
    }
    return (uint64_t)cap;
}
