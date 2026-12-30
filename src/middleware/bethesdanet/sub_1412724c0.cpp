// name: bnet::FixedVector::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserve and append elements from embedded array)
// sub_1412724c0: reserve and append elements from embedded array
#include <stdint.h>

extern "C" long long std_vector_Reallocate_73a30(long long* self, long long capacity);  // 141273a30
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();
extern "C" unsigned long long std_vector_Emplace_reallocate_65960(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141265960

extern "C" void sub_1412724c0(unsigned long long* self /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    unsigned long long cap = ((long long)self[2] - (long long)self[0]) >> 3;
    if (capacity > cap) {
        if (capacity > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_74300();
        std_vector_Reallocate_73a30((long long*)self, capacity);
    }
    unsigned long long i = 0;
    if (self[3] > 0) {
        unsigned long long* p = self + 4;
        do {
            unsigned long long* end = (unsigned long long*)self[1];
            if ((unsigned long long*)self[2] == end) {
                std_vector_Emplace_reallocate_65960(self, (unsigned long long)end, p);
            } else {
                *end = *p;
                self[1] += 8;
            }
            ++i;
            ++p;
        } while (i < self[3]);
    }
}
