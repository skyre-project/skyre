// name: TESFormArray::RemoveValue  // src: GUESS (confidence: low) (linear search of 8-byte elements, then removes the matching slot via sub_1405eb880; returns found fl)
#include "skd_ints.h"
// sub_1405ea860: scan array at a1 (inline if [a1]<0 else heap ptr at +8) for *a2; on hit call sub_1405eb880(a1,idx,1); return found.

namespace {
// Struct_1405ea860_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ea860_array {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* elems;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405ea860_array) == 0x20, "Struct_1405ea860_array layout");
}
extern "C" void BSTSmallArray_RemoveRange_eb880(void* self, int idx, int flag);  // 1405eb880

extern "C" bool sub_1405ea860(Struct_1405ea860_array* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned count = array->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        do {
            if (found != 0xFFFFFFFFu) break;
            // Inline storage when the header's sign bit is set, otherwise heap pointer at +8.
            unsigned long long* elems = (unsigned long long*)&array->elems;  // src: GUESS (medium)
            if (array->capacity >= 0)
                elems = (unsigned long long*)array->elems;
            found = index;
            if (elems[index] != *value)
                found = 0xFFFFFFFFu;
            index++;
        } while (index < count);
        if (found != 0xFFFFFFFFu)
            BSTSmallArray_RemoveRange_eb880(array, found, 1);
    }
    return found != 0xFFFFFFFFu;
}
