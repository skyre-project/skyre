// name: bnet::FixedVector<char>::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserve capacity and append inline buffer bytes to vector)
// sub_1413de0b0: reserve capacity and append inline buffer bytes to vector
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_8d7f0(__int64* self, __int64 capacity);  // 14128d7f0
extern "C" char* bnet_VectorChar_EmplaceReallocate(__int64* self, char* where, const char* val);  // 1413ddc30
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();

extern "C" void sub_1413de0b0(__int64* a1, uint64_t capacity /* src: GUESS (medium) */) {
    uint64_t cap = a1[2] - a1[0];
    if (capacity > cap) {
        if (capacity > 0x7FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_74120();
        std_vector_Reallocate_8d7f0(a1, capacity);
    }
    if ((uint64_t)a1[3] > 0) {
        uint64_t base_neg = -0x20LL - (__int64)a1;
        const char* p = (const char*)(a1 + 4);
        do {
            char* cur = (char*)a1[1];
            if ((char*)a1[2] == cur) {
                bnet_VectorChar_EmplaceReallocate(a1, cur, p);
            } else {
                *cur = *p;
                ++a1[1];
            }
            ++p;
        } while ((uint64_t)(p + base_neg) < (uint64_t)a1[3]);
    }
}
