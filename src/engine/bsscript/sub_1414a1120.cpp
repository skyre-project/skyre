// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (computes size+count against capacity, grows via scrap allocator functor when exceeded)
// sub_1414a1120: if (a1->size + a2 > a1->cap) grow via sub_140ce0c10 with BSScrapArrayAllocator functor
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct ScrapFunctor {
    void* vt;
    void* obj;
};
}

extern "C" char sub_1414a1120(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned required = (unsigned)count + self->size;  // src: GUESS (medium)
    if (required > capacity) {
        try {
            ScrapFunctor scrap;  // src: GUESS (medium)
            scrap.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            scrap.obj = self;
            return BSTArrayBase_SetAllocSize(&self->size, &scrap, capacity, required, 8);
        } catch (...) {
            throw;
        }
    }
    return 0;
}
