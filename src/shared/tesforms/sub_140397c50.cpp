// name: RemoveItemFromPtrArray  // src: GUESS (confidence: medium) (linear search of qword array for target, shifts tail via memmove helper, decrements count, returns f)
// sub_140397c50: find *a2 in the qword array at a1[0] (count at +0x10); if found, remove it and decrement count; returns true if found.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140397c50_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140397c50_arr {
    long long elems;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140397c50_arr) == 0x18, "Struct_140397c50_arr layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_140397c50(Struct_140397c50_arr* arr /* src: GUESS (medium) */, s64* target /* src: GUESS (medium) */) {
    unsigned elemCount = arr->elemCount;  // src: GUESS (medium) count at +0x10
    int* countField = (int*)&arr->elemCount;  // src: GUESS (medium) count stored at +0x10
    unsigned scanIdx = 0;  // src: GUESS (high) linear search index
    int foundIndex = -1;  // src: GUESS (high) -1 means not found
    if (elemCount) {
        while (foundIndex == -1) {
            foundIndex = scanIdx;
            unsigned curIdx = scanIdx++;  // src: GUESS (medium) element being compared
            if (((long long*)arr->elems)[curIdx] != *target)
                foundIndex = -1;
            if (scanIdx >= elemCount) {
                if (foundIndex == -1)
                    return false;
                break;
            }
        }
        long long elems = arr->elems;  // src: GUESS (medium) element array base
        if (elemCount == 1) {
            if (elems)
                *countField = 0;
        } else {
            // shift the tail down over the removed slot
            BSTArrayBase_MoveItems(countField, (char*)elems, foundIndex, foundIndex + 1, (int)elemCount - foundIndex - 1, 8);
            --*countField;
        }
    }
    return foundIndex != -1;
}
