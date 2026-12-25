// name: BSTArray<unsigned int>::BSTArray(const BSTArray&)_1403ddb70  // src: GUESS (confidence: high) (constructs an empty array, reserves and copies the 4-byte elements)
// sub_1403ddb70: cloned from sub_1405acc10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403ddb70: array rebuild/copy into a1's storage from a2's elements, returns a1.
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

extern "C" char* sub_1403ddb70(clib::BSTArray<void>* dst /* src: GUESS (medium) */, clib::BSTArray<void>* srcArr /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dst);
    BSTArrayBase_ctor(&dst->size);
    {
        AllocF f((char*)dst);
        BSTArrayBase_InitialReserve(&dst->size, &f.vt, srcArr->size, 4);
    }
    unsigned count = srcArr->size;  // src: GUESS (medium)
    if (count) {
        unsigned* elem = (unsigned int*)srcArr->data;  // src: GUESS (medium)
        unsigned* end = elem + count;  // src: GUESS (medium)
        while (elem != end) {
            AllocF g((char*)dst);
            unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &g.vt, dst->capacity, 4);  // src: GUESS (low)
            g.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                ((unsigned*)dst->data)[(size_t)idx] = *elem;
            ++elem;
        }
    }
    return ((char*)dst);
}
