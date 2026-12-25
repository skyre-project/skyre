// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor on the array, then forwards capacity and size slot to ReserveSlot)
// Builds a BST array allocator functor for owner a1 and forwards to sub_140ce0a20 (cap = a1->[8], arg 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium)
    char* owner;  // src: GUESS (medium)
    AllocFunctor(char* ownerArray /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(ownerArray) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140735b60(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator((char*)array);  // src: GUESS (medium)
        // +0x10 is the size slot that sub_140ce0a20 writes; capacity is passed as cap.
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
