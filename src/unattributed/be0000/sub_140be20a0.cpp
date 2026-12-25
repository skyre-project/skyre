// name: EnsureCapacity  // src: GUESS (confidence: medium) (compares count plus added against capacity at +0x10, then calls the grow routine on +0x18)
// sub_140be20a0: if (a2 + a1->count > a1->cap) grow array at a1+0x18 via scrap allocator functor
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    AllocFunctor(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}
extern "C" unsigned char sub_140be20a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int added /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned requiredCount = self->size + (unsigned)added;  // src: GUESS (medium)
    if (requiredCount > capacity) {
        AllocFunctor allocator(((char*)self));  // src: GUESS (medium)
        try {
            return BSTArrayBase_SetAllocSize(&self->size, &allocator, capacity, requiredCount, 8);
        } catch (...) {
            throw;
        }
    }
}
