// name: NavMesh::FindOrAddWordIndex  // src: GUESS (confidence: medium) (linear scan of WORD array for key, else append via BSTArrayBase::ReserveSlot and store)
// sub_1404c1c50: cloned from sub_140540010 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404c1c50: find first matching WORD in a1's array; if absent, append via sub_140ce0a20 and store it. Returns index or -1.
#include "types/BSGridIdArray.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ScopeGuard {
    char* p;
    ScopeGuard(char* x) : p(x) {}
    ~ScopeGuard() { p = 0; }
};
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404c1c50(BSGridIdArray* self /* src: GUESS (medium) */, unsigned short* key /* src: GUESS (medium) */) {
    ScopeGuard guard(((char*)self));  // src: GUESS (medium) - clears its pointer on scope exit
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) - result index, -1 when not found
    unsigned count = self->count;  // src: GUESS (medium) - element count
    unsigned i = 0;  // src: GUESS (medium) - scan position
    if (count) {
        do {
            if (index != 0xFFFFFFFF) break;
            index = i;
            if (((unsigned short*)self->data)[(uint64_t)i] != *key)
                index = 0xFFFFFFFF;
            i++;
        } while (i < count);
    }
    if (index == 0xFFFFFFFF) {
        // not found: append a new entry through the allocator
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = (char*)self;
        index = BSTArrayBase_AddUninitialized(&self->count, &allocator, self->capacity, 2);  // src: GUESS (low)
        if (index != 0xFFFFFFFF)
            ((unsigned short*)self->data)[(uint64_t)index] = *key;
    }
    return index;  // src: GUESS (low)
}
