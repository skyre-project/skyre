// name: ReserveArrayStorage  // src: GUESS (confidence: low) (thin wrapper passing self+0x18 array, self+0x10 capacity, and 8-byte element size to BSTArrayBase::R)
// sub_14021f150: calls sub_140ce0a20(&this->+0x18, &scrapAllocFunctor, this->+0x10, 8) inside an EH-state scope.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
    AllocFunctor(void** v, void* o) : vt(v), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14021f150(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        AllocFunctor allocator((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)self);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
