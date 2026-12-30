// name: ClearPairTable  // src: GUESS (confidence: low) (walks 0x20-stride pairs releasing each via sub_140eb1100, zeroes count at +0x408, then tail-calls a )
// Walks a 0x20-stride pair table at a1+8 (count at a1+0x408), calls sub_140ce2900, zeroes the count, then tail-calls sub_140ce0ca0(&a1[0x102]).
#include <windows.h>
#include "types/_nested.h"

namespace {
// Struct_1407a1780_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a1780_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x400];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                         // 408  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a1780_self) == 0x40C, "Struct_1407a1780_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" long long sub_1407a1780(Struct_1407a1780_self* self /* src: GUESS (medium) */) {
    try {
        int storageFlags = *(int*)self;  // src: GUESS (low) (sign bit selects inline vs. heap table)
        char* pairCursor = (char*)self->entries;  // src: GUESS (medium) (walks 0x20-byte pairs)
        char* pairTable = (char*)self->entries;  // src: GUESS (medium) (pair table base or inline table)
        if (storageFlags >= 0)
            pairTable = *(char**)pairCursor;
        int* pairCount = &self->count;  // src: GUESS (medium) (pair count, zeroed below)
        if (pairTable) {
            if (storageFlags >= 0)
                pairCursor = *(char**)pairCursor;
            if (*pairCount) {
                unsigned int remainingPairs = *pairCount;  // src: GUESS (high) (loop counter)
                do {
                    // release both handles of each 0x20-byte pair
                    BSFixedString_Release(pairCursor + 8);
                    BSFixedString_Release(pairCursor);
                    pairCursor += 0x20;
                    --remainingPairs;
                } while (remainingPairs);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);  // ReleaseOwnedBuffer
            *pairCount = 0;
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(pairCount);
    } catch (...) {
        throw;
    }
}
