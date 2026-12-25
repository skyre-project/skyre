// name: BSTArrayBase::GrowCapacity  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array, then calls ReserveSlot with current capacity and ele)
// sub_1402dca10: builds a BSTArray heap-allocator functor on the stack and calls sub_140ce0a20(a1+0x10, &f, *(u32*)(a1+8), 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" __int64 sub_1402dca10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
