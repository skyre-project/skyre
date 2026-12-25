// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, stores the 8-byte value at data[idx], returns the index or -1)
// BSTArray slot-append: allocate index via sub_140ce0a20 and store *a2 at data[idx]; returns idx or -1.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocF {
    void* vt;
    char* self;
    AllocF(void* v, char* s) : vt(v), self(s) {}
    ~AllocF() {}
};
}

extern "C" unsigned sub_14073b220(clib::BSTArray<void>* self /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocF alloc(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)self);  // src: GUESS (medium)
        unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &alloc, self->capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)self))[slot] = *value;
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
