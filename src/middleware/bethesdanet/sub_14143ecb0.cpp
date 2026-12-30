// name: std::vector<bnet::Catalog::Category>::reserve  // src: GUESS (confidence: high) (Reserves capacity in a 0x2F0-stride vector, throwing on max_size overflow)
// Reserves capacity in a 0x2F0-stride vector, throwing on max_size overflow.
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_3e920(__int64* self, __int64 capacity);  // 14143e920
extern "C" __declspec(noreturn) void std_vector_Xlen_3e9e0();

extern "C" uint64_t sub_14143ecb0(__int64* items /* src: GUESS (medium) */, uint64_t capacity /* src: GUESS (medium) */) {
    int64_t cap = (items[2] - items[0]) / 0x2F0;
    if (capacity > (uint64_t)cap) {
        if (capacity > 0x572620AE4C415CULL)
            std_vector_Xlen_3e9e0();
        return std_vector_Reallocate_3e920(items, (__int64)capacity);
    }
    return (uint64_t)cap;
}
