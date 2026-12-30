// name: RemoveQWordFromArray  // src: GUESS (confidence: medium) (linear search of 8-byte elements for *key, then shifts tail to erase match)
#include "skd_ints.h"
// Search qword array (ptr at +0, count at +0x10) for *key; erase the match and return true if found.

namespace {
// Struct_140766020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140766020_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140766020_self) == 0x18, "Struct_140766020_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_140766020(Struct_140766020_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (high)
    unsigned int* countPtr = &self->count;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (high)
    int matchIdx = -1;  // src: GUESS (high)
    if (count) {
        // Scan until the first element equal to *key; stop at the end of the array.
        while (matchIdx == -1) {
            matchIdx = i;
            unsigned int idx = i++;  // src: GUESS (high)
            if (((unsigned long long*)self->entries)[(unsigned long long)idx] != *key)
                matchIdx = -1;
            if (i >= count)
                break;
        }
        if (matchIdx != -1) {
            char* data = (char*)self->entries;  // src: GUESS (high)
            if (count == 1) {
                // Only element removed: clear the count if the buffer exists.
                if (data)
                    *countPtr = 0;
            } else {
                // Shift the tail down over the match, then drop the count by one.
                BSTArrayBase_MoveItems(countPtr, data, matchIdx, matchIdx + 1, count - matchIdx - 1, 8);
                --*countPtr;
            }
        }
    }
    return matchIdx != -1;
}
