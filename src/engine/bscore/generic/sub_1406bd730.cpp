// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (decrements refcounts of each entry at rec+8 inline or heap, frees at zero, then zeroes count at +0xF)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1406bd730: release ref-counted array entries at rec+8 (inline or heap), optional sub_140ce2900 cleanup, zero count at +0xF8
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" long long sub_1406bd730(int* rec /* src: GUESS (high) */, char doCleanup /* src: GUESS (medium) */) {
    int flags = rec[0];  // src: GUESS (low) — sign bit selects inline vs heap storage
    long long* entries = (long long*)(rec + 2);  // src: GUESS (medium) — inline array at +8
    long long result = (long long)(rec + 2);
    if (flags >= 0)
        result = *entries;  // heap pointer stored at +8
    if (result) {
        result = (unsigned)rec[0x3E];
        if (flags >= 0)
            entries = (long long*)*entries;
        if ((int)result) {
            long long remaining = (unsigned)rec[0x3E];  // src: GUESS (medium) — element count
            do {
                volatile long* refObj = (volatile long*)*entries;  // src: GUESS (medium) — ref-counted object
                if (*entries) {
                    // Drop one reference; the object frees itself when the count hits zero.
                    result = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
                    if ((int)result == 1)
                        result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
                }
                ++entries;
                --remaining;
            } while (remaining);
        }
        if (doCleanup)
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        rec[0x3E] = 0;
    }
    return result;
}
