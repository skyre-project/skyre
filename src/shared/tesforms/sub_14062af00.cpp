// name: tArray_RemoveItem  // src: GUESS (confidence: medium) (linear search of qword array at +0x10 count, then shifts tail down and decrements count)
// Find *a2 in qword array at *a1 (count at +0x10); remove it if found; returns found.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14062af00_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062af00_arr {
    long long elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14062af00_arr) == 0x18, "Struct_14062af00_arr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_14062af00(Struct_14062af00_arr* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned int count = arr->count;  // src: GUESS (medium)
    unsigned int* countPtr = &arr->count;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = idx;
            u64 curIdx = idx++;  // src: GUESS (low)
            if (((unsigned long long*)(arr->elements))[curIdx] != *value)
                foundIdx = 0xFFFFFFFF;
            if (idx >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return false;
                break;
            }
        }
        long long elements = arr->elements;  // src: GUESS (medium) buffer pointer read from arr
        if (count == 1) {
            if (elements)
                *countPtr = 0;
        } else {
            // Shift the tail down over the removed element, then drop the count.
            BSTArrayBase_MoveItems(countPtr, (char*)elements, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*countPtr;
        }
    }
    return foundIdx != 0xFFFFFFFF;
}
