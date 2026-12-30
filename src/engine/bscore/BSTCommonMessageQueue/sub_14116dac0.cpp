#include <stddef.h>
#include "skd_ints.h"
// name: BSTCommonMessageQueue::RemoveRange  // src: GUESS (confidence: low) (frees pointer elements in a range, shifts the tail with sub_140ce0980, decrements count at +0x10; cl)
// sub_14116dac0: release a3 slots from array at a1+0 (count at +0x10), shift tail via sub_140ce0980, or clear all when a3==count

namespace {
// Struct_14116dac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116dac0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14116dac0_self) == 0x18, "Struct_14116dac0_self layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14116dac0(Struct_14116dac0_self* self /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int releaseCount /* src: GUESS (medium) */) {
    try {
        unsigned int elemCount = self->elemCount;  // src: GUESS (medium)
        if (releaseCount == elemCount) {
            __int64* elems = (long long*)self->entries;  // src: GUESS (medium)
            if (self->entries) {
                if (elemCount) {
                    ptrdiff_t remaining = elemCount;  // src: GUESS (medium)
                    do {
                        if (*elems)
                            RefCountImpl_Release((void*)*elems);
                        ++elems;
                        --remaining;
                    } while (remaining);
                }
                // releasing every slot empties the array
                self->elemCount = 0;
            }
        } else {
            __int64 arrayData = (long long)self->entries;  // src: GUESS (medium)
            __int64* slot = (__int64*)((long long)self->entries + 8 * (__int64)startIdx);  // src: GUESS (medium)
            if (releaseCount) {
                s64 remaining = releaseCount;  // src: GUESS (medium)
                do {
                    if (*slot)
                        RefCountImpl_Release((void*)*slot);
                    ++slot;
                    --remaining;
                } while (remaining);
                // the release callbacks may have changed the array, so re-read it
                elemCount = self->elemCount;
                arrayData = (long long)self->entries;
            }
            BSTArrayBase_MoveItems(&self->elemCount, (char*)arrayData, startIdx, startIdx + releaseCount, elemCount - startIdx - releaseCount, 8);
            self->elemCount -= releaseCount;
        }
    } catch (...) {
        throw;
    }
}
