// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (thin wrapper building an allocator functor, then calling ReserveSlot on array+0x10 with capacity)
// Builds a BSTArray allocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x10 with cap from +8.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Functor {
    void* vt;
    void* owner;
    ~Functor() {}
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1403aa700(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) allocator functor local
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
