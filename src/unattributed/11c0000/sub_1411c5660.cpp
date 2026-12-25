// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on self, passes self+0x18 and capacity from self+0x10 to the Reserv)
// sub_1411c5660: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(owner+0x18, &functor, owner->cap, 0x28) under EH frame
#include "types/_nested.h"
#include <new>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* owner;
    __forceinline ScrapAllocFunctor(char* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    __forceinline ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_1411c5660(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor f(((char*)self));
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x28u);
    } catch (...) {
        throw;
    }
}
