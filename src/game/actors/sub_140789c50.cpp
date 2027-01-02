// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores obj at index, interlocked increments refcount at +8)
// sub_140789c50 -- BSTArray<NiPointer<T>>::push_back(obj): reserve a slot via the shared grow routine
// (allocator functor on the stack), store the pointer and bump its refcount (+8).
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTempEffect.h"

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140789c50(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) noexcept {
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
