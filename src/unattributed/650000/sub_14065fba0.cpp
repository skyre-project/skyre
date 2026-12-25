// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores item at slot, then increments its refcount at )
// sub_14065fba0 -- BSTArray<NiPointer<T>> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = val and AddRef(val).
#include "types/Struct_140222820.h"
#include "types/BSPortalSharedNode.h"
#include <intrin.h>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrAlloc /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (high) */);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;  // src: GUESS (medium) callback vtable
    void* arr;  // src: GUESS (medium) array being grown
    Functor(void* arrayPtr /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), arr(arrayPtr) {}
};
}
extern "C" void sub_14065fba0(Struct_140222820* array /* src: GUESS (medium) */, BSPortalSharedNode* item /* src: GUESS (medium) */) {
    Functor functor(((long long*)array));  // src: GUESS (medium) comparator/callback context for the grow helper
    unsigned slot;  // src: GUESS (high) index returned by sub_140ce0a20, 0xFFFFFFFF on failure
    try {
        slot = BSTArrayBase_AddUninitialized(&array->unk10, &functor, (int)(long long)array->unk08, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        ((long long*)array->unk00)[slot] = (long long)item;
        if (item != nullptr) _InterlockedIncrement((volatile long*)&item->_refCount);  // AddRef on the stored pointer
    }
}
