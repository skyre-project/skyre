// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Add<TESCameraState * __ptr64>  // src: FO4_PDB (BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Add<TESCameraState * __ptr64>, confidence: medium; stands at the same place in 5 paired functions; 5 neighbours of the same source file paired; size 0.95; callees same 1, other 0)
// sub_1408fc200 -- BSTSmallArray<ptr>::push-like: find/grow a slot through the allocator functor
// (sub_140ce0a20), store the (refcounted) item there and bump its refcount; returns the index.
#include <intrin.h>
#include "types/FreeCameraState.h"
#include "types/_nested.h"

extern "C" char vtbl_14196dc48[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    unsigned* arr;  // src: GUESS (medium)
};
}
extern "C" unsigned sub_1408fc200(clib::BV_PlayerCamera_tempReturnStates* smallArr /* src: GUESS (medium) */, FreeCameraState* item /* src: GUESS (medium) */) throw(...) {
    Functor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = vtbl_14196dc48;
    allocFunctor.arr = (unsigned*)smallArr;
    unsigned slotIndex;  // src: GUESS (medium)
    slotIndex = BSTArrayBase_AddUninitialized((unsigned*)smallArr + 0x1c, &allocFunctor, *(unsigned*)smallArr & 0x7fffffffu, 8);  // src: GUESS (low)
    if (slotIndex != 0xffffffffu) {
        char* dataPtr;  // src: GUESS (low)
        // heap-vs-inline storage: sign bit of the header word selects the inline buffer
        if ((int)*(unsigned*)smallArr < 0)
            dataPtr = (char*)&smallArr->unk08;
        else
            dataPtr = (char *)smallArr->unk08;  // src: GUESS (low)
        *(char**)(dataPtr + (unsigned long long)slotIndex * 8) = (char*)item;
        if (item != 0) _InterlockedIncrement((long*)&item->_refCount);
    }
    return slotIndex;  // src: GUESS (low)
}
