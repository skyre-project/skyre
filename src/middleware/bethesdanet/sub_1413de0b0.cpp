// name: bnet::FixedVector<char>::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserve capacity and append inline buffer bytes to vector)
// sub_1413de0b0: reserve capacity and append inline buffer bytes to vector
#include <stdint.h>

extern "C" __int64 std_vector_Reallocate_8d7f0(__int64* self, __int64 capacity);  // 14128d7f0
extern "C" char* bnet_VectorChar_EmplaceReallocate(__int64* self, char* where, const char* val);  // 1413ddc30
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();

extern "C" void sub_1413de0b0(__int64* self /* src: GUESS (medium) */, uint64_t capacity /* src: GUESS (medium) */) {
    uint64_t cap = self[2] - self[0];
    if (capacity > cap) {
        if (capacity > 0x7FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_74120();
        std_vector_Reallocate_8d7f0(self, capacity);
    }
    if ((uint64_t)self[3] > 0) {
        uint64_t base_neg = -0x20LL - (__int64)self;
        const char* p = (const char*)(self + 4);
        do {
            char* cur = (char*)self[1];
            if ((char*)self[2] == cur) {
                bnet_VectorChar_EmplaceReallocate(self, cur, p);
            } else {
                *cur = *p;
                ++self[1];
            }
            ++p;
        } while ((uint64_t)(p + base_neg) < (uint64_t)self[3]);
    }
}
