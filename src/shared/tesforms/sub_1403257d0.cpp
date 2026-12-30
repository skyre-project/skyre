// name: tArray::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts tail down via memmove-like helper, decrements count at +0x10)
// Conditional clear / shift-and-trim of a counted array header (sub_1403257d0).
#include <windows.h>

namespace {
// Struct_1403257d0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403257d0_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403257d0_arr) == 0x18, "Struct_1403257d0_arr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403257d0(Struct_1403257d0_arr* self, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (low) */) {
    Struct_1403257d0_arr* arr = self;  // src: GUESS (medium) array header pointer
    int size = arr->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)arr->entries;  // src: GUESS (medium) element buffer
    if (removeCount == size) {
        if (base)
            arr->size = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&arr->size, base, index, index + removeCount, size - index - removeCount, 8);
        arr->size -= removeCount;
    }
}
