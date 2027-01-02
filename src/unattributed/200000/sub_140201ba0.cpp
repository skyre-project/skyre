// name: BSTArray_InsertAddRef  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores obj in backing array, then InterlockedIncrements obj+8 refcoun)
// sub_140201ba0 -- BSTArray<NiPointer>::push-like: ask allocator functor for a slot, store pointer, addref
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140201ba0(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) noexcept {
    unsigned result;  // src: GUESS (high)
    FunctorLocal functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = array;
    // Reserve a slot; the allocator functor is passed by address.
    result = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    if (result != 0xFFFFFFFFu) {
        ((char**)(*(char**)&array->data))[result] = (char*)obj;
        // Object stored in the array takes a reference (refCount at 0x08).
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
    }
    return result;
}
