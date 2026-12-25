// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (grows array at +0x18 via scrap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* owner;
    ~ScrapAllocFunctor() {}
};
}

// Grow the scrap-array at self+0x18 (cap self+0x10, elem size 0x58) via BSScrapArrayAllocator functor.
extern "C" unsigned sub_141226e80(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    ScrapAllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x58);
    } catch (...) {
        throw;
    }
}
