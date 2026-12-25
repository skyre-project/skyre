// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor over this, forwards this+0x10 capacity and this+0x18 size to Re)
// sub_1414c95a0: builds a BSScrapArrayAllocator functor on stack and calls sub_140ce0a20 with this+0x18, this+0x10, 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_1414c95a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        struct Functor {
            void* vt;
            void* arr;
        };
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
