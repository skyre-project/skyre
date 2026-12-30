// name: ReleaseAndRemoveRange  // src: GUESS (confidence: medium) (releases refcounts over a slot range, then compacts the array tail via memmove helper; releasing all)
// Release refcounted slots [a2, a2+a3) (or all when a3 == count), then compact the array tail.
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409cc4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cc4b0_self {
    long long slotArray;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int retval;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409cc4b0_self) == 0x18, "Struct_1409cc4b0_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1409cc4b0(Struct_1409cc4b0_self* self /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int releaseCount /* src: GUESS (medium) */) {
    __int64 retval = self->retval;  // src: GUESS (medium)
    s64 start = startIdx;  // src: GUESS (medium)
    __int64 slotArray = self->slotArray;  // src: GUESS (medium)
    if (releaseCount == (unsigned int)retval) {
        // Releasing the whole array.
        if (slotArray) {
            if ((unsigned int)retval) {
                __int64* slot = (__int64*)(slotArray + 8);  // src: GUESS (medium)
                ptrdiff_t remainingCount = (unsigned int)retval;  // src: GUESS (medium)
                do {
                    __int64 refObj = *slot;  // src: GUESS (medium)
                    if (refObj) {
                        retval = _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1);
                        if ((int)retval == 1)
                            retval = (**(__int64(__fastcall***)(__int64, __int64))refObj)(refObj, 1);
                    }
                    slot += 2;
                    --remainingCount;
                } while (remainingCount);
            }
            self->retval = 0;
        }
    } else {
        // Releasing a sub-range, then shifting the tail down.
        if (releaseCount) {
            __int64* slot = (__int64*)(slotArray + 0x10 * start + 8);  // src: GUESS (medium)
            s64 remainingCount = releaseCount;  // src: GUESS (medium)
            do {
                __int64 refObj = *slot;  // src: GUESS (medium)
                if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
                    (**(void(__fastcall***)(__int64, __int64))refObj)(refObj, 1);
                slot += 2;
                --remainingCount;
            } while (remainingCount);
            retval = self->retval;
            slotArray = self->slotArray;
        }
        BSTArrayBase_MoveItems(&self->retval, (char*)slotArray, startIdx, startIdx + releaseCount, retval - start - releaseCount, 0x10);  // src: GUESS (low)
        self->retval -= releaseCount;
    }
    return retval;  // src: GUESS (low)
}
