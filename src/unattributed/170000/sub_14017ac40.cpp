// name: QWordArray_RemoveItem  // src: GUESS (confidence: low) (linear search of qword keys at self->data, then shifts tail via memmove-like helper and decrements c)
#include "skd_ints.h"
// sub_14017ac40: find qword key in self->data[0..count); if found, erase it (shift tail) and decrement count; returns found.

namespace {
// Struct_14017ac40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017ac40_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14017ac40_self) == 0x18, "Struct_14017ac40_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_14017ac40(Struct_14017ac40_self* self, u64* key /* src: GUESS (high) */) {
    unsigned count = self->count;  // src: GUESS (medium) (element count at +0x10)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    int foundIdx = -1;  // src: GUESS (medium) (index of matching key, -1 if none)
    if (count) {
        while (foundIdx == -1) {
            foundIdx = i;
            if (((unsigned long long*)self->entries)[i] != *key)
                foundIdx = -1;
            i++;
            if (i >= count) {
                if (foundIdx == -1)
                    return false;
                break;
            }
        }
        char* data = (char*)self->entries;  // src: GUESS (medium) (element array pointer at +0x0)
        int moveCount = 1;  // src: GUESS (low) (number of elements to shift)
        unsigned tailCount = count - (unsigned)foundIdx - 1;  // src: GUESS (medium) (elements after the match)
        if (tailCount < 1)
            moveCount = tailCount;
        // erase: shift the tail down over the matched slot, then drop the count
        BSTArrayBase_MoveItems(&self->count, data, foundIdx, count - moveCount, moveCount, 8);
        --*(int*)&self->count;
    }
    return foundIdx != -1;
}
