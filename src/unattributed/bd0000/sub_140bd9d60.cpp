// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on self, then calls ReserveSlot on self+0x18 with capacity from sel)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    ScrapFunctor(void* o /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapFunctor() {}
};
}

// sub_140bd9d60: build scrap-array allocator functor and call sub_140ce0a20 on this->+0x18
extern "C" unsigned sub_140bd9d60(clib::BSScrapArray<void>* self) {
    try {
        ScrapFunctor scrapAlloc(((char*)self));  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &scrapAlloc, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
