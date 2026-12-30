// name: FindAndRemoveQwordElement  // src: GUESS (confidence: medium) (linear search of 8-byte elements vs *key, then shifts tail and decrements count at +0x10)
#include "skd_ints.h"
// Find first qword equal to *key in array at self->data (count at +0x10); if found, remove it (shift tail, --count); returns found.

namespace {
// Struct_1401c5810_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c5810_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c5810_self) == 0x18, "Struct_1401c5810_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1401c5810(Struct_1401c5810_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned* countPtr = &self->count;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = idx;
            u64 idx64 = idx++;  // src: GUESS (low)
            if (((unsigned long long*)self->entries)[idx64] != *key)
                foundIdx = 0xFFFFFFFF;
            if (idx >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return false;
                break;
            }
        }
        char* data = (char*)self->entries;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                *countPtr = 0;
        } else {
            BSTArrayBase_MoveItems(countPtr, data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*countPtr;
        }
    }
    return foundIdx != 0xFFFFFFFF;
}
