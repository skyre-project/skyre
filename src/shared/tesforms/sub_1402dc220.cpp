#include "skd_ints.h"
// name: tArray_RemoveFirstInt  // src: GUESS (confidence: medium) (scans int array for *key, shifts tail via memmove-like helper, decrements size at +0x10)
// sub_1402dc220 -- remove first element equal to *key from an int array {data, ?, size@+0x10}; true if found

namespace {
// Struct_1402dc220_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dc220_arr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402dc220_arr) == 0x18, "Struct_1402dc220_arr layout");
}

namespace {
// Struct_1402dc220_sizePtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dc220_sizePtr {
    int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1402dc220_sizePtr) == 0x8, "Struct_1402dc220_sizePtr layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980: known name: ArrayBase::MoveElements

extern "C" bool sub_1402dc220(Struct_1402dc220_arr* arr /* src: GUESS (medium) (array header: data ptr at +0, size at +0x10) */, int* key /* src: GUESS (medium) (value to remove) */) {
    unsigned count = arr->count;  // src: GUESS (medium) (element count at +0x10)
    Struct_1402dc220_sizePtr* sizePtr = (Struct_1402dc220_sizePtr*)(&arr->count);  // src: GUESS (medium) (points at the size field)
    int foundIdx = -1;  // src: GUESS (high) (-1 means not found)
    u64 idx = 0;  // src: GUESS (high) (scan index)
    if (count != 0) {
        do {
            if (foundIdx != -1) goto doit;
            unsigned nextIdx = (int)idx + 1;  // src: GUESS (high) (next scan index)
            foundIdx = idx;
            if (((int*)arr->entries)[idx] != *key) foundIdx = -1;
            idx = nextIdx;
        } while (idx < count);
        if (foundIdx == -1) return false;
    doit:
        if (count == 1) {
            if (arr->entries != 0) sizePtr->count = 0;  // single element: clear the size
        } else {
            // shift the tail down over the removed element, then decrement size
            BSTArrayBase_MoveItems(sizePtr, (void*)arr->entries, foundIdx, foundIdx + 1, (count - foundIdx) - 1, 4);
            sizePtr->count = sizePtr->count - 1;
        }
    }
    return foundIdx != -1;
}
