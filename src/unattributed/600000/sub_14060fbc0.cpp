// name: BSTArray::ReserveForElement48  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with array+0x10, capacity, element size 0x48)
// sub_14060fbc0: cloned from sub_1404f9940 (same instruction shape; address references re-pointed by shapeclone.py)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x48).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14060fbc0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct F {
        void* vt;
        char* self;
    } f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x48);
    } catch (...) {
        throw;
    }
}
