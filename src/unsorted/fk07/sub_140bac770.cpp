// name: hkArray_Splice  // src: GUESS (confidence: medium) (deletes numDel elements, inserts numIns copies at index, grows via sub_140aa36f0, shifts tail with m)
// sub_140bac770: hkArray<32-byte aligned element>::splice / replace range
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"

namespace {
struct alignas(16) Elem32 {
    __m128 a;
    __m128 b;
};

struct ArrData {
    Elem32* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* a, void* b, int bytes);  // 140aaaa10

extern "C" void sub_140bac770(ArrData* self, void*** alloc, int index, int numDel, const Elem32* insertSrc, int numIns) {
    int oldSize = self->size;
    int cap = self->capAndFlags & 0x3FFFFFFF;
    int newSize = oldSize - numDel + numIns;
    int numMove = oldSize - index - numDel;
    if (newSize > cap) {
        if (cap < newSize) {
            int doubleCap = 2 * cap;
            int req = newSize < doubleCap ? doubleCap : newSize;
            hkArrayUtil_reserve(alloc, self, req, 0x20);
        }
    }
    hkMemUtil_MemMove(
        self->data + index + numIns,
        self->data + index + numDel,
        numMove << 5);
    Elem32* dst = self->data + index;
    ptrdiff_t count = numIns;
    for (s64 i = 0; i < count; ++i) {
        new (&dst[i]) Elem32(insertSrc[i]);
    }
    self->size = newSize;
}
