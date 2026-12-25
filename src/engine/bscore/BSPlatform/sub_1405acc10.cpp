// name: BSTArray<unsigned int>::BSTArray(const BSTArray&)  // src: GUESS (confidence: high) (constructs an empty array, reserves and copies the 4-byte elements; both users copy a BSUserContentCollection)
// sub_1405acc10: array rebuild/copy into a1's storage from a2's elements, returns a1.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocF {
    void** vt;
    char* owner;
    AllocF(char* o) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocF() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char* sub_1405acc10(clib::BSTArray<void>* dst /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dst);
    BSTArrayBase_ctor(&dst->size);
    {
        AllocF guard((char*)dst);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&dst->size, &guard.vt, src->size, 4);
    }
    unsigned count = src->size;  // src: GUESS (medium)
    if (count) {
        unsigned* begin = (unsigned int*)src->data;  // src: GUESS (medium)
        unsigned* end = begin + count;  // src: GUESS (medium)
        while (begin != end) {
            AllocF slot((char*)dst);  // src: GUESS (low)
            // sub_140ce0a20 is BSTArrayBase::ReserveSlot (known name, comment only)
            unsigned index = BSTArrayBase_AddUninitialized(&dst->size, &slot.vt, dst->capacity, 4);  // src: GUESS (medium)
            slot.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu)
                ((unsigned*)dst->data)[index] = *begin;
            ++begin;
        }
    }
    return ((char*)dst);
}
