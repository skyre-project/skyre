// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds allocator functor on self, forwards array storage at +0x10 and capacity at +0x8 to ReserveSlo)
// sub_1405227d0: BSTArray heap-allocator functor forward; calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" void sub_1405227d0(clib::BSTArray<void>* base /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)base;
        // Array storage lives at +0x10; capacity is read from +0x8.
        BSTArrayBase_AddUninitialized(&base->size, &allocFunctor, base->capacity, 8);
    } catch (...) {
        throw;
    }
}
