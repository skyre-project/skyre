// name: RemoveItemAndRelease  // src: GUESS (confidence: low) (linear search of array at +0x60, erase via memmove helper, then virtual release vtbl+0x18 on removed)
#include "skd_ints.h"
// sub_1403973b0: find a2 in array at this+0x60 (count at this+0x70), erase it, then release a2 via vtbl+0x18.

namespace {
// Struct_1403973b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403973b0_self {
    unsigned char _pad_0[0x60];
    void* items;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned int count;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1403973b0_self) == 0x78, "Struct_1403973b0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403973b0(Struct_1403973b0_self* self /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned* countPtr = &self->count;  // src: GUESS (medium)
    s64 result = 0;  // src: GUESS (low)
    int index = -1;  // src: GUESS (medium)
    unsigned scanPos = 0;  // src: GUESS (medium)
    if (count) {
        while (index == -1) {
            unsigned cur = scanPos;  // src: GUESS (medium)
            index = cur;
            scanPos = cur + 1;
            // Array is searched for the exact pointer item; mismatch resets index.
            if (self->items == nullptr || ((long long*)self->items)[cur] != (long long)item)
                index = -1;
            if (scanPos >= count) {
                if (index == -1)
                    goto done;
                break;
            }
        }
        {
            char* arr = (char*)self->items;  // src: GUESS (medium)
            if (count == 1) {
                // Single element: just clear the count if the array exists.
                if (arr)
                    *countPtr = 0;
            } else {
                // Shift the tail down over the removed slot (8-byte elements).
                BSTArrayBase_MoveItems(countPtr, arr, index, index + 1, count - index - 1, 8);
                --*countPtr;
            }
        }
    }
done:
    if (item)
        return (*(long long (**)(void*, int))(*(char**)item + 0x18))(item, 1);
    return result;
}
