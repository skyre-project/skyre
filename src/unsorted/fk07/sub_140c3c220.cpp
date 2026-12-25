// name: hkArrayBase<hkVector4f>::_spliceInto  // src: FO4_PDB (hkArrayBase<hkVector4f>::_spliceInto, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.849), agrees with candidate rank 1)
// sub_140c3c220: replaces a range of 16-byte elements in an hkArrayBase, reserving capacity as needed
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>

namespace {
struct Elem16 {
    __m128 v;
};

struct ArrData {
    Elem16* data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* a, void* b, int bytes);  // 140aaaa10

extern "C" void sub_140c3c220(ArrData* self, void*** alloc, int index, int numDel, const Elem16* src, int numIns) {
    int oldSize = self->size;
    int cap = self->capacityAndFlags & 0x3FFFFFFF;
    int newSize = oldSize - numDel + numIns;
    int numMove = oldSize - index - numDel;
    if (newSize > cap) {
        if (cap < newSize) {
            int doubleCap = cap + cap;
            int req = newSize;
            if (newSize < doubleCap)
                req = doubleCap;
            hkArrayUtil_reserve(alloc, self, req, 16);
        }
    }
    hkMemUtil_MemMove(
        self->data + index + numIns,
        self->data + index + numDel,
        numMove * 16);
    Elem16* dst = self->data + index;
    ptrdiff_t count = numIns;
    if (count > 0) {
        intptr_t diff = (const char*)src - (char*)dst;
        do {
            dst->v = *(const __m128*)((const char*)dst + diff);
            ++dst;
            --count;
        } while (count);
    }
    self->size = newSize;
}
