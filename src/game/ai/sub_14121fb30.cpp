// name: ReserveScrapArrayEntries  // src: GUESS (confidence: low) (thin wrapper; builds BSScrapArrayAllocator functor, calls BSTArrayBase::ReserveSlot with self+0x10 c)
// sub_14121fb30: builds BSTArrayAllocatorFunctor<BSScrapArrayAllocator> on stack and calls array-grow helper with cap=this->+0x10, arg 0x1c.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void** vt;
    void* self;
    char pad[0x10];
    ScrapAllocFunctor(void* s) : vt((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_14121fb30(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator(((char*)self));  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x1Cu);
    } catch (...) {
        throw;
    }
}
