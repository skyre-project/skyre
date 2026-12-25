// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (computes count+addCount, grows via allocator functor only when exceeding capacity)
// BSScrapArray grow-check: if (count + a2) > capacity, call the allocator-grow routine with a scrap-array functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct Functor {
    void** vt;
    char* owner;
    ~Functor() {}
};
}

extern "C" char sub_14123cb60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    char result;  // src: GUESS (low)
    unsigned count = self->size;  // src: GUESS (medium)
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned required = count + (unsigned)addCount;  // src: GUESS (medium)
    if (required > capacity) {
        Functor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)self;
        try {
            return BSTArrayBase_SetAllocSize(&self->size, &functor, capacity, required, 0x60);
        } catch (...) {
            throw;
        }
    }
    return result;
}
