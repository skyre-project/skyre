// name: BSTArray::FindOrAppendRef  // src: GUESS (confidence: medium) (linear search of self+8 array, appends via ReserveSlot growth when absent, then AddRefs the new entr)
// sub_1404c36a0: find *a2 in array (a1+8, count a1+0x18); if absent, append via sub_140ce0a20 growth and AddRef.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    __declspec(noinline) ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" unsigned sub_1404c36a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) result index, 0xFFFFFFFF = not found
    unsigned count = self->size;  // src: GUESS (medium) element count
    unsigned scanPos = 0;  // src: GUESS (medium) scan position
    if (count) {
        do {
            if (index != 0xFFFFFFFF) break;
            index = scanPos;
            if (((long long*)(self->data))[scanPos] != *key)
                index = 0xFFFFFFFF;
            scanPos = scanPos + 1;
        } while (scanPos < count);
    }
    if (index == 0xFFFFFFFF) {
        // not found: append, growing the array via the allocator functor
        AllocFunctor functor;  // src: GUESS (low)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        unsigned newIndex = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);  // src: GUESS (medium) index of appended slot
        index = newIndex;
        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIndex != 0xFFFFFFFF) {
            ((long long*)(self->data))[newIndex] = *key;
            if (*key)
                _InterlockedIncrement((volatile long*)((char*)(*key) + 8));  // AddRef on the new entry
        }
    }
    return index;  // src: GUESS (low)
}
