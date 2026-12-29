// name: bnet::FixedVector::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserve and append elements from embedded array)
// sub_1412724c0: reserve and append elements from embedded array
#include <stdint.h>

extern "C" long long std_vector_Reallocate_73a30(long long* self, long long capacity);  // 141273a30
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();
extern "C" unsigned long long std_vector_Emplace_reallocate_65960(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141265960

extern "C" void sub_1412724c0(unsigned long long* a1, unsigned long long capacity /* src: GUESS (medium) */) {
    unsigned long long cap = ((long long)a1[2] - (long long)a1[0]) >> 3;
    if (capacity > cap) {
        if (capacity > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_74300();
        std_vector_Reallocate_73a30((long long*)a1, capacity);
    }
    unsigned long long i = 0;
    if (a1[3] > 0) {
        unsigned long long* p = a1 + 4;
        do {
            unsigned long long* end = (unsigned long long*)a1[1];
            if ((unsigned long long*)a1[2] == end) {
                std_vector_Emplace_reallocate_65960(a1, (unsigned long long)end, p);
            } else {
                *end = *p;
                a1[1] += 8;
            }
            ++i;
            ++p;
        } while (i < a1[3]);
    }
}
