// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot using this+0x10 capacity and this+0x18 size with an allocator functor)
// sub_1411c5620: builds a scrap-array allocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / 0x28.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void** vt;
    void* owner;
    ScrapAllocFunctor(void* o /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_1411c5620(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator(((char*)self));  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
