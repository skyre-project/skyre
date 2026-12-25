// name: BSTArray_InsertAddRef  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores obj in backing array, then InterlockedIncrements obj+8 refcoun)
// sub_140201ba0 -- BSTArray<NiPointer>::push-like: ask allocator functor for a slot, store pointer, addref
#include "types/BSTempEffectSimpleDecal.h"
#include "types/_nested.h"
#include <intrin.h>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    ~AllocFunctor() { vt = 0; }
};
}

extern "C" void sub_140201ba0(clib::BSTArray<void>* self, BSTempEffectSimpleDecal* obj /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) slot index returned by allocator
    {
        AllocFunctor f;  // src: GUESS (medium) allocator callback object, destructor clears vt
        f.vt = vtbl_1417e16e8;
        f.arr = self;
        idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    }
    if (idx != 0xFFFFFFFFu) {  // allocator returns -1 on failure
        BSTempEffectSimpleDecal** slots = (BSTempEffectSimpleDecal**)self->data;  // src: GUESS (medium) backing store of the array
        slots[idx] = obj;
        if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);  // addref the stored pointer
    }
}
