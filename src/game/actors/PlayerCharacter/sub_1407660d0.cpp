// name: RemoveQwordFromArray  // src: GUESS (confidence: low) (linear search for qword key in array data, then shifts tail down via sub_140ce0980 with 8-byte eleme)
#include "skd_ints.h"
// sub_1407660d0: find qword key in array at a1[0] (count at +0x10); on hit, erase element via sub_140ce0980; returns found

namespace {
// Struct_1407660d0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407660d0_array {
    long long elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407660d0_array) == 0x18, "Struct_1407660d0_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Array header: data pointer at +0, element count at +0x10. Container layout is not in the shown headers.
extern "C" bool sub_1407660d0(Struct_1407660d0_array* array /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned count = array->count;  // src: GUESS (high)
    unsigned* countField = &array->count;  // src: GUESS (high)
    unsigned scanIdx = 0;  // src: GUESS (low)
    unsigned matchIdx = 0xFFFFFFFFu;  // sentinel: not found (src: GUESS (low))
    if (count) {
        while (matchIdx == 0xFFFFFFFFu) {
            matchIdx = scanIdx;
            unsigned curIdx = scanIdx++;  // src: GUESS (medium)
            if (((unsigned long long*)array->elements)[curIdx] != *key)
                matchIdx = 0xFFFFFFFFu;
            if (scanIdx >= count) {
                if (matchIdx == 0xFFFFFFFFu)
                    return false;
                break;
            }
        }
        long long elements = array->elements;  // src: GUESS (medium)
        if (count == 1) {
            if (elements)
                *countField = 0;
        } else {
            // Erase the matched 8-byte element by shifting the tail down.
            BSTArrayBase_MoveItems(countField, (char*)elements, matchIdx, matchIdx + 1, count - matchIdx - 1, 8);  // src: GUESS (low)
            --*countField;
        }
    }
    return matchIdx != 0xFFFFFFFFu;
}
