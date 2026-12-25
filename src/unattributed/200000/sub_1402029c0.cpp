// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (builds a heap-allocator functor on the stack, then forwards array size, capacity and element size 8 )
// Builds a stack BSTArrayHeapAllocator functor and forwards this+0x10 / this+8 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1402029c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        void* arr;
    };
    try {
        Functor f;  // src: GUESS (medium) stack allocator functor, vtable is DAT_1417e16e8
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
