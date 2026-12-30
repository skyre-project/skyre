// name: Actor::ClearRefCountedEntryArray  // src: GUESS (confidence: low) (releases refcounted entries at +0x20, frees the array, zeroes count at +0x18; name is a guess)
// sub_1406ba5a0: release refcounted entries in a1's array, free the array, zero its count, tail-call the reset helper
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1406ba5a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba5a0_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba5a0_entry) == 0x2C, "Struct_1406ba5a0_entry layout");
}

namespace {
// Struct_1406ba5a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ba5a0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba5a0_arr) == 0x20, "Struct_1406ba5a0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void* sub_1406ba5a0(Struct_1406ba5a0_arr* arr /* src: GUESS (medium) */) {
    try {
        char** entries = (char**)arr->entries;  // src: GUESS (medium) array of element pointers at +0x8
        unsigned* countPtr = (unsigned*)&arr->count;  // src: GUESS (medium) element count at +0x18
        if (entries) {
            if (*countPtr) {
                unsigned remaining = *countPtr;  // src: GUESS (high) loop counter
                do {
                    Struct_1406ba5a0_entry* entry = (Struct_1406ba5a0_entry*)*entries;  // src: GUESS (medium)
                    if (entry) {
                        NiRefObject* refObj = (NiRefObject*)&entry->handleRefObject;  // src: GUESS (medium) refcounted object embedded at +0x20
                        // drop a reference; the last release (low 10 bits wrap to zero) calls the object's vtbl slot 1
                        if (((_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1) & 0x3ff) == 0)
                            refObj->DeleteThis();
                    }
                    entries += 1;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *countPtr = 0;
        }
        return reinterpret_cast<void* (*)(void*)>(BSTArrayBase_dtor_e0ca0)(countPtr);
    } catch (...) {
        throw;
    }
}
