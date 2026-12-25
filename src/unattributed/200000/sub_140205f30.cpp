// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (thin wrapper building allocator functor, forwarding array capacity to ReserveSlot)
// sub_140205f30: cloned from sub_14018fdb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140205f30: builds a stack BSTArrayAllocatorFunctor {vtbl, this} and calls sub_140ce0a20(this+0x10, &f, this->+8, 12).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorFrame {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140205f30(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorFrame frame;  // src: GUESS (high) (stack functor passed to allocator)
        frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        frame.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &frame,
                                             array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
