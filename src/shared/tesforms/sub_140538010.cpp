// name: RemoveValueFromPtrArray  // src: GUESS (confidence: medium) (linear search of 8-byte array at +0x48 by count +0x58, then tail-shift erase via helper)
#include "skd_ints.h"
// Find 8-byte value in array at +0x48 (count +0x58); if found, erase it (shift tail or clear singleton).

namespace {
// Struct_140538010_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140538010_self {
    unsigned char _pad_0[0x48];
    long long entries;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int count;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140538010_self) == 0x60, "Struct_140538010_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* arrayField /* src: GUESS (low) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (high) */);  // 140ce0980

extern "C" long long sub_140538010(Struct_140538010_self* self /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
    long long arrayData = 0;  // src: GUESS (high)
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFFu) break;
            arrayData = self->entries;
            unsigned curIdx = index;  // src: GUESS (medium)
            index++;
            foundIdx = (((long long*)arrayData)[curIdx] != value) ? 0xFFFFFFFFu : curIdx;
        } while (index < count);
        if (foundIdx != 0xFFFFFFFFu) {
            long long arrayBase = self->entries;  // src: GUESS (medium)
            if (count == 1) {
                // Singleton: just clear the count when the slot is populated.
                if (arrayBase) self->count = 0;
            } else {
                // Shift the tail down over the removed element.
                BSTArrayBase_MoveItems(&self->count, (char*)arrayBase, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
                --self->count;
            }
        }
    }
    return arrayData;  // src: GUESS (low)
}
