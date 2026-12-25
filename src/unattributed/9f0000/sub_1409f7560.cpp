// name: BSTArrayBase::ReleaseAndRemoveRange  // src: GUESS (confidence: medium) (decrements refcounts over a range, frees last-refs, then compacts the array and reduces count)
// Releases refcounted entries [a2, a2+a3) of a dynamic array (this+0 = data, this+0x10 = count), then compacts the array.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1409f7560(clib::BSTArray<void>* self, unsigned int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int entryCount = self->size;  // array count (src: GUESS (low))
    unsigned int moveCount = count;  // src: GUESS (low)
    u64 idx = startIdx;  // src: GUESS (low)
    int tailCount = entryCount - (int)startIdx;  // entries at/after startIdx (src: GUESS (low))
    char* data = (char*)self->data;  // src: GUESS (low)
    unsigned int remainAfter = (unsigned int)tailCount - count;  // entries left after the removed range (src: GUESS (low))
    if (remainAfter < count)
        moveCount = remainAfter;
    volatile long** slot = (volatile long**)(data + 8 * idx);  // src: GUESS (low)
    if (count) {
        u64 remaining = count;  // src: GUESS (low)
        do {
            volatile long* refObj = *slot;  // src: GUESS (low)
            // Drop one reference; free the object when it was the last one.
            if (refObj && _InterlockedExchangeAdd(refObj, 0xFFFFFFFF) == 1)
                ((void (*)(void*))operator_delete_sized)((void*)refObj);
            ++slot;
            --remaining;
        } while (remaining);
        entryCount = self->size;
        data = (char*)self->data;
    }
    // Compact the array: shift the surviving tail down over the released range.
    BSTArrayBase_MoveItems(&self->size, data, startIdx, entryCount - (int)moveCount, moveCount, 8);  // src: GUESS (low)
    *(int*)&self->size -= (int)count;
}
