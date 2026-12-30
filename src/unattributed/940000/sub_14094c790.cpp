// name: sub_14094c790 (array remove-by-value)  // src: GUESS (confidence: medium) (finds needle in a 8-byte-element array, shifts tail down, decrements count)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14094c790_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c790_arr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14094c790_arr) == 0x18, "Struct_14094c790_arr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_14094c790(Struct_14094c790_arr* arr /* src: GUESS (medium) */, s64* needle /* src: GUESS (medium) */) {
    unsigned int elemCount = arr->elemCount;  // src: GUESS (medium)
    int* countField = (int*)&arr->elemCount;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    int foundIdx = -1;  // src: GUESS (medium)
    if (elemCount) {
        while (foundIdx == -1) {
            foundIdx = i;
            long long idx64 = i++;  // src: GUESS (low)
            if (*(long long*)(arr->entries + 8 * idx64) != *needle)
                foundIdx = -1;
            if (i >= elemCount) {
                if (foundIdx == -1)
                    return false;
                break;
            }
        }
        long long base = arr->entries;  // src: GUESS (medium)
        if (elemCount == 1) {
            if (base)
                *countField = 0;
        } else {
            // shift the tail after the match down by one element, then drop the count
            BSTArrayBase_MoveItems(countField, (char*)base, foundIdx, foundIdx + 1, (int)elemCount - foundIdx - 1, 8);
            --*countField;
        }
    }
    return foundIdx != -1;
}
