// name: BSScrapArray::ClearAndReleaseEntries  // src: GUESS (confidence: medium) (releases refcounted entries via interlocked decrement and vtable, frees array, zeroes count, calls a)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1404d2cd0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2cd0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2cd0_arr) == 0x20, "Struct_1404d2cd0_arr layout");
}
// sub_1404d2cd0: release ref-counted array entries at arr+8 (count arr+0x18), free array, zero count, tail-call sub_140ce0ca0(&count).
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct ScrapArray;
// BSScrapArray::Clear
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_1404d2cd0(Struct_1404d2cd0_arr* arr /* src: GUESS (medium) */) {
    long long* entries = (long long*)arr->entries;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)&arr->count;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                long long entry = *entries;  // src: GUESS (medium)
                // refcount at +0x30; last reference releases through the vtable
                if (entry && _InterlockedExchangeAdd((volatile long*)(entry + 0x30), -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(arr);
        *count = 0;
    }
    return (long long)((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
