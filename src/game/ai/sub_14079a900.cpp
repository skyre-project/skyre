// name: ai_ReserveArrayGrow  // src: GUESS (confidence: low) (forwards self+0x10 capacity and self+0x18 size to ReserveSlot with element size 0x68; owner is self)
// sub_14079a900: builds a {vtable, a1} allocator functor and forwards a1+0x18 / a1+0x10 with arg 0x68 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct Functor {
    void** vt;
    char* owner;
    ~Functor() {}
};
}
extern "C" unsigned sub_14079a900(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) - allocator functor holding self as owner
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x68);
    } catch (...) {
        throw;
    }
}
