// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (wraps ReserveSlot, passing the array's own size slot and capacity with a heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

// Forwards the array's size slot (+0x10) and capacity (+8) to sub_140ce0a20 with a heap-allocator functor.
extern "C" unsigned sub_1414c9560(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        void* arr;
    };
    Functor functor;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
