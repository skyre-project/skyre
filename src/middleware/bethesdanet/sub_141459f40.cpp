// name: std::vector<bnet::CustomData::Entry>::reserve  // src: GUESS (confidence: high) (reserve capacity on a 0x50-byte element vector)
// sub_141459f40: reserve capacity on a 0x50-byte element vector
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_59ab0(__int64* self, __int64 capacity);  // 141459ab0
extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();

extern "C" void sub_141459f40(__int64* items /* src: GUESS (medium) */, uint64_t capacity /* src: GUESS (medium) */) {
    uint64_t cap = (items[2] - items[0]) / 0x50;
    if (capacity > cap) {
        if (capacity > 0x333333333333333ULL)
            std_vector_Xlen_59c20();
        std_vector_Reallocate_59ab0(items, capacity);
    }
}
