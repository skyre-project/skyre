// name: hkArrayUtil_AppendElements8  // src: GUESS (confidence: medium) (grows hkArray capacity via reserve helper, then copies count 8-byte elements from src and bumps size)
// sub_140b5ce10: appends `count` 8-byte elements to a Havok-style array (hkArrayBase)
#include <stdint.h>

struct ArrData {
    uint64_t* data;
    int size;
    int capAndFlags;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
__forceinline void reserveMore(ArrData* self, void*** alloc, int req) {
    int cap = self->capAndFlags & 0x3FFFFFFF;
    if (cap < req) {
        int doubleCap = cap * 2;
        int newCap = req < doubleCap ? doubleCap : req;
        hkArrayUtil_reserve(alloc, self, newCap, 8);
    }
}
}

extern "C" void sub_140b5ce10(ArrData* self, void*** alloc, const uint64_t* src, int count) {
    int newSize = self->size + count;
    int cap = self->capAndFlags & 0x3FFFFFFF;
    if (newSize > cap) {
        reserveMore(self, alloc, newSize);
    }
    uint64_t* dst = &self->data[self->size];
    for (int i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
    self->size = newSize;
}
