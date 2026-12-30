// name: RemoveQwordFromArray  // src: GUESS (confidence: low) (linear search of qword array at +0x00 with count at +0x10, then shift-and-decrement removal)
#include "skd_ints.h"
// Search qword array (a1->data, count at +0x10) for *a2; on hit, remove the element via sub_140ce0980 and decrement count.

namespace {
// Struct_14094c840_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c840_array {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14094c840_array) == 0x18, "Struct_14094c840_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_14094c840(Struct_14094c840_array* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    unsigned count = array->count;  // src: GUESS (medium)
    unsigned* countPtr = &array->count;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = idx;
            unsigned curIdx = idx++;  // src: GUESS (medium)
            if (((long long*)array->entries)[curIdx] != *value)
                foundIdx = 0xFFFFFFFF;
            if (idx >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return false;
                break;
            }
        }
        long long* data = (long long*)array->entries;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                *countPtr = 0;
        } else {
            // Remove the matched element by shifting the tail down, then drop the count.
            BSTArrayBase_MoveItems(countPtr, data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*countPtr;
        }
    }
    return foundIdx != 0xFFFFFFFF;
}
