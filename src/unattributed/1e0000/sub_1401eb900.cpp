// name: BSScrapArray::GrowIfNeeded  // src: GUESS (confidence: medium) (computes size+addCount, compares to capacity at +0x10, calls allocator-driven grow routine when exce)
// sub_1401eb900: grow 4-byte BSScrapArray capacity if needed
#include "types/_nested.h"
#include <stdint.h>

extern "C" void* vtbl_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {}
};
}  // namespace

// Grows the array when the requested total (current size + add) exceeds capacity.
extern "C" void sub_1401eb900(clib::BSScrapArray<void>* self, unsigned addCount /* src: GUESS (medium) */) {
    unsigned req = self->size + addCount;  // src: GUESS (high)
    unsigned cur = self->capacity;  // src: GUESS (medium)
    if (req > cur) {
        ScrapAllocFunctor fn(((char*)self));  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&self->size, &fn, cur, req, 4);
    }
}
