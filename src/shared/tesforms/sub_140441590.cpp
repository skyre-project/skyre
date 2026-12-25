// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in a range, then compacts the array via sub_140ce0980 and decrements co)
#include "types/NiRefObject.h"
#include <stddef.h>
#include "types/_nested.h"
#include <intrin.h>
// sub_140441590: release refcounted entries [a2, a2+a3) of a1's array (or all if a3==count), then compact via sub_140ce0980.
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140441590(clib::BSTArray<void>* self, unsigned int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 releaseResult;  // src: GUESS (low)
    unsigned int arrayCount = self->size;  // src: GUESS (medium)
    if (count == arrayCount) {
        // Releasing the whole array: drop every entry, then clear the count.
        volatile long** entries = (volatile long**)self->data;  // src: GUESS (medium)
        if (self->data) {
            if (arrayCount) {
                ptrdiff_t remainingEntries = arrayCount;  // src: GUESS (medium)
                do {
                    volatile long* entry = *entries;  // src: GUESS (medium)
                    if (entry) {
                        releaseResult = (unsigned int)_InterlockedExchangeAdd(entry + 2, 0xFFFFFFFF);
                        if ((int)releaseResult == 1)
                            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)entry)->DeleteThis)(entry);
                    }
                    ++entries;
                    --remainingEntries;
                } while (remainingEntries);
            }
            self->size = 0;
        }
    } else {
        // Releasing a sub-range: drop refs in [startIdx, startIdx+count), then shift the tail down.
        volatile long** base = (volatile long**)self->data;  // src: GUESS (medium)
        volatile long** cursor = base + startIdx;  // src: GUESS (medium)
        if (count) {
            ptrdiff_t remainingRelease = count;  // src: GUESS (medium)
            do {
                volatile long* victim = *cursor;  // src: GUESS (medium)
                if (victim && _InterlockedExchangeAdd(victim + 2, 0xFFFFFFFF) == 1)
                    ((NiRefObject*)victim)->DeleteThis();
                ++cursor;
                --remainingRelease;
            } while (remainingRelease);
            arrayCount = self->size;
            base = (volatile long**)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, base, startIdx, startIdx + count, arrayCount - startIdx - count, 8);
        self->size -= count;
    }
    return releaseResult;  // src: GUESS (low)
}
