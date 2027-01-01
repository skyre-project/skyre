// name: BSTArray_AppendAddRef  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores obj pointer at index, then InterlockedIncrements obj+8 refcoun)
// sub_1404b4880: BSTArray<T*> reserve slot via heap-allocator functor, store ptr, AddRef.
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1404b4880(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) noexcept {
    unsigned result;  // src: GUESS (high)
    try {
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
    } catch (...) {
        throw;
    }
    return result;
}
