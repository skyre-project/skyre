// name: hkArray<char>::AppendBytes  // src: GUESS (confidence: medium) (grows the array via allocator when size+count exceeds capacity, then copies count bytes and bumps si)
// Appends count bytes from src to an hkArray<char>, growing via the allocator if needed.
#include <stdint.h>

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
}

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140c77c60(ArrData* self, void*** alloc, const char* src, int count) {
    int cap = self->capAndFlags & 0x3FFFFFFF;
    int newSize = self->size + count;
    if (newSize > cap) {
        if (cap < newSize) {
            int doubleCap = cap * 2;
            int req = newSize;
            if (newSize < doubleCap)
                req = doubleCap;
            hkArrayUtil_reserve(alloc, self, req, 1);
        }
    }
    char* dst = &self->data[self->size];
    for (int i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
    self->size = newSize;
}
