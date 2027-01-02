// name: BSTArray_PushBackIfAbsent  // src: GUESS (confidence: medium) (linear scan for item, then grows via BSTArrayBase::ReserveSlot and stores it; returns 1 if appended)
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
// sub_1404dee10: BSTArray<T*> find-or-append of a2; returns 1 if appended, 0 if already present.

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    char* self;
};
}

// Linear search first; if absent, grow via the allocator and store the item at the new index.
extern "C" unsigned sub_1404dee10(s64* array /* src: GUESS (medium) */, __int64 item /* src: GUESS (medium) */) throw(...) {
    clib::BSTArray<void>* elems = (clib::BSTArray<void>*)(*array);  // src: GUESS (medium) // header block; data pointer at +0x0
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned count = elems->size;  // src: GUESS (medium) // size at +0x10
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        do {
            if (idx != 0xFFFFFFFF) return 0;
            idx = i;
            if (((__int64*)elems->data)[i] != item) idx = 0xFFFFFFFF;
            i++;
        } while (i < count);
        if (idx != 0xFFFFFFFF) return 0;
    }
    AllocFn f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)elems;
    // capacity at +0x8 is passed to the allocator; new slot index returned
    idx = BSTArrayBase_AddUninitialized(&elems->size, &f, elems->capacity, 8);
    (((long long*)elems->data))[idx] = item;
    return 1;
}
