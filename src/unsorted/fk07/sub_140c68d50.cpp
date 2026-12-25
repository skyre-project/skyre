// name: hkArrayBase<char *>::_append  // src: FO4_PDB (?_append@?$hkArrayBase@PEAD@@QEAAXAEAVhkMemoryAllocator@@PEBQEADH@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Appends count 8-byte elements to an array buffer, growing via sub_140aa36f0 when capacity is exceeded.
#include <stdint.h>

namespace {
struct ArrData {
    uint64_t* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140c68d50(ArrData* self, void*** alloc, const uint64_t* src, int count) {
    int cap = self->capAndFlags & 0x3FFFFFFF;
    int newSize = self->size + count;
    if (newSize > cap) {
        if (cap < newSize) {
            int grow = cap * 2;
            int req = newSize;
            if (newSize < grow)
                req = grow;
            hkArrayUtil_reserve(alloc, self, req, 8);
        }
    }
    uint64_t* dst = &self->data[self->size];
    for (int i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
    self->size = newSize;
}
