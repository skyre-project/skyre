// name: ScrapArray::ReleaseEntries  // src: GUESS (confidence: medium) (refcount release loop, then tail-call)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14098c440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098c440_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14098c440_self) == 0x20, "Struct_14098c440_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Releases the refcounted entry array at self+8 (count at self+0x18), resets count, tail-calls sub_140ce0ca0.
extern "C" __int64 sub_14098c440(Struct_14098c440_self* self /* src: GUESS (high) */) {
    try {
        volatile long** entries = (volatile long**)self->entries;  // src: GUESS (high)
        unsigned* countPtr = (unsigned*)&self->entryCount;  // src: GUESS (high)
        if (entries) {
            if (*countPtr) {
                unsigned remaining = *countPtr;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    // Drop one reference; the last owner runs the object's release vfunc at slot 1.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
        return ((__int64 (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
    } catch (...) {
        throw;
    }
}
