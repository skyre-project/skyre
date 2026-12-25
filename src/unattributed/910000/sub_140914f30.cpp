// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at the returned index)
// Reserve a slot in a BSTArray (heap allocator functor) and store *a2 into it; returns slot index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140914f30_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140914f30_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140914f30_value) == 0x8, "Struct_140914f30_value layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct BSTFunctorTmp {
    void* vt;
    void* arr;
    void* pad0;
    void* pad1;
    ~BSTFunctorTmp() {}
};
}

extern "C" unsigned sub_140914f30(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_140914f30_value* value /* src: GUESS (medium) */) {
    BSTFunctorTmp functor;  // src: GUESS (medium) allocator functor on stack
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;
    unsigned slot = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (medium) slot index, -1 on failure
    if (slot != 0xFFFFFFFFu)
        ((void**)(*(char**)array))[slot] = value->unk00;
    return slot;  // src: GUESS (low)
}
