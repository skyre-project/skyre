// name: BSQueuedResourceCollection::DestroyEntryArray  // src: GUESS (confidence: medium) (releases name and resource of every entry at +0x58, frees storage; only the collection destructors call it)
// sub_140fd6f30: conditional array teardown (per-entry cleanup loop, reset count, tail-call)
#include "types/_nested.h"
struct NiRefObject;

namespace {
// Struct_140fd6f30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd6f30_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140fd6f30_self) == 0x30, "Struct_140fd6f30_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20: ReleasePooledNodeRef
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900: ReleaseOwnedBuffer

extern "C" void sub_140fd6f30(Struct_140fd6f30_self* self /* src: GUESS (low) */) {
    unsigned* entryCount = &self->count;  // src: GUESS (medium) count at +0x28
    try {
        int flags = ((int*)self)[0];  // src: GUESS (low) sign bit gates the storage path
        void** entries = &self->entries;  // src: GUESS (medium) base of entry pointer array
        void** checkPtr = entries;  // src: GUESS (low) non-null check target
        if (flags >= 0) checkPtr = (void**)*entries;
        if (checkPtr) {
            if (flags >= 0) entries = (void**)*entries;
            if (*entryCount) {
                // each entry is a (sub-object, node) pair; clean both per entry
                unsigned long long remaining = *entryCount;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(entries + 1);
                    ReleasePooledNodeRef((NiRefObject*)*entries);
                    entries += 2;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            *entryCount = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(entryCount);
}
