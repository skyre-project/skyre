// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (compares count plus addCount against capacity, then regrows via BSScrapArrayAllocator functor)
// sub_1404e8940: if (a2 + a1->count > a1->cap) grow BSScrapArray via BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct ScrapFunctor {  // src: GUESS (medium)
    void* vt;  // src: GUESS (medium)
    char* self;  // src: GUESS (medium)
    ~ScrapFunctor() {}
};
}

extern "C" __int64 sub_1404e8940(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned addCount /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned requiredCount = addCount + self->size;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low) (never initialised; returned as-is on the no-grow path)
    if (requiredCount > capacity) {
        ScrapFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = (char*)self;
        return BSTArrayBase_SetAllocSize(&self->size, &allocFunctor, capacity, requiredCount, 0x20);
    }
    return result;
}
