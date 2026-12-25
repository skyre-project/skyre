// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (forwards array's capacity and data slot to BSTArrayBase::ReserveSlot with an allocator functor)
// sub_140983a30: builds a local allocator functor {vt, self=array} and forwards array+0x10, *(array+8), 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
    AllocFunctorLocal(void* s) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140983a30(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocator((void*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &allocator,
                                             array->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
