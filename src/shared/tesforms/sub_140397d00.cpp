// name: ArrayRemoveQwordElement  // src: GUESS (confidence: medium) (linear search for key in qword array at +0x10 count, then shifts tail via memmove-like helper)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140397d00_qwordArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140397d00_qwordArray {
    long long dataPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140397d00_qwordArray) == 0x18, "Struct_140397d00_qwordArray layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Find *key in the qword array (data pointer at +0x0, count at +0x10); remove it by shifting the tail down. Returns found.
extern "C" bool sub_140397d00(Struct_140397d00_qwordArray* qwordArray /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    int elemCount = qwordArray->elemCount;  // src: GUESS (medium)
    int* countField = &qwordArray->elemCount;  // src: GUESS (medium)
    unsigned int scanIndex = 0;  // src: GUESS (medium)
    int foundIndex = -1;  // src: GUESS (medium)
    if (elemCount) {
        while (foundIndex == -1) {
            foundIndex = scanIndex;
            unsigned int checkIndex = scanIndex++;  // src: GUESS (medium)
            if (((long long*)qwordArray->dataPtr)[checkIndex] != *key)
                foundIndex = -1;
            if ((int)scanIndex >= elemCount) {
                if (foundIndex == -1)
                    return false;
                break;
            }
        }
        long long dataPtr = qwordArray->dataPtr;  // src: GUESS (medium)
        if (elemCount == 1) {
            if (dataPtr)
                *countField = 0;
        } else {
            // shift the tail down over the removed element
            BSTArrayBase_MoveItems(countField, (char*)dataPtr, foundIndex, foundIndex + 1, elemCount - foundIndex - 1, 8);
            --*countField;
        }
    }
    return foundIndex != -1;
}
