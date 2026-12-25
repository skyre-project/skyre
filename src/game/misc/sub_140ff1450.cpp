// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (computes size+count against capacity, then calls a grow routine with a heap allocator functor)
// sub_140ff1450: BSTArray ensure-capacity check; if size+n > capacity, call grow routine with heap allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
namespace {
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" char sub_140ff1450(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    char ret;  // src: GUESS (low) (uninitialised fall-through value)
    try {
        unsigned cap = arr->capacity;
        unsigned req = (unsigned)count + arr->size;  // src: GUESS (medium) (required element count)
        if (req > cap) {
            Functor allocFunctor;  // src: GUESS (medium) (heap allocator functor passed to grow routine)
            allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor.arr = arr;
            // grow to required count using heap allocator functor; 0x14 is the extra/alignment argument
            return BSTArrayBase_SetAllocSize(&arr->size, &allocFunctor, cap, req, 0x14);
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
