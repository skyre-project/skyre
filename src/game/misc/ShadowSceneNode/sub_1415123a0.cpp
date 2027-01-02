// name: BSTArray_PushRefPtr  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores item at data+index*8, then interlocked-increments item refcount )
// sub_1415123a0 -- push `item` onto a refcounted-pointer array (data,+8 cap,+0x10 size): grow via sub_140ce0a20 with a heap
// allocator functor, store, and addref (dword at +8).
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSLight.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1415123a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) noexcept {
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
