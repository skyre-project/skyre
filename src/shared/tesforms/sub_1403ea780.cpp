// name: FindSortedFloatKeyIndex  // src: GUESS (confidence: low) (binary search on float key in 16-byte stride array, returns match index or insertion point)
// sub_1403ea780: binary search float key in 16-byte stride array at a1 + 8
#include <stdint.h>

namespace {
// Struct_1403ea780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ea780_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403ea780_self) == 0x20, "Struct_1403ea780_self layout");
}

extern "C" unsigned sub_1403ea780(Struct_1403ea780_self* self /* src: GUESS (medium) */, const float* keyPtr /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, bool* found /* src: GUESS (medium) */) {
    (void)unused;
    *found = false;
    int count = self->count;  // src: GUESS (medium) element count at +0x18
    unsigned low = 0;  // src: GUESS (medium) lower bound of search range
    unsigned foundIdx = 0xFFFFFFFFU;  // src: GUESS (medium) sentinel: no match yet
    if (!count)
        return low;
    int high = count - 1;  // src: GUESS (medium) upper bound of search range
    if (high < 0)
        return low;
    do {
        if (foundIdx != 0xFFFFFFFFU)
            return foundIdx;
        char* base = (char*)self->entries;  // src: GUESS (medium) array base at +0x8
        unsigned mid = low + ((high - (int)low) >> 1);  // src: GUESS (medium) midpoint, avoids overflow
        float key = *keyPtr;  // src: GUESS (medium) search key
        float elemKey = *(float*)(base + 0x10ULL * mid);  // src: GUESS (medium) 16-byte stride element key
        if (key > elemKey) {
            low = mid + 1;
        } else if (elemKey <= key) {
            foundIdx = mid;
            *found = true;
        } else {
            high = (int)mid - 1;
        }
    } while ((int)low <= high);
    if (foundIdx == 0xFFFFFFFFU)
        return low;
    return foundIdx;
}
