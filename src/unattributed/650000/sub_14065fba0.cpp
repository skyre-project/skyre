// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores item at slot, then increments its refcount at )
// sub_14065fba0 -- BSTArray<NiPointer<T>> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = val and AddRef(val).
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_140222820.h"
#include "types/BSPortalSharedNode.h"

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14065fba0(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) noexcept {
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
