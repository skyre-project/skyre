#include <stddef.h>
// name: BSScript_ArrayRemoveRange  // src: GUESS (confidence: medium) (erases count 16-byte elements at index, destroys each, then compacts the tail via sub_140ce0980 and )
// Erase a3 elements of a 16-byte-element array at index a2 (destroying each via sub_140383b70), compacting the tail.

namespace {
// Struct_1414cca80_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414cca80_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414cca80_arr) == 0x18, "Struct_1414cca80_arr layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1414cca80(Struct_1414cca80_arr* arr /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = arr->size;  // src: GUESS (medium) element count at +0x10
    char* data = (char*)arr->entries;  // src: GUESS (medium) element buffer at +0
    if (count == size) {
        // Removing every element: destroy them all and reset the count.
        if (data) {
            if (size) {
                ptrdiff_t remaining = size;  // src: GUESS (medium) loop counter
                do {
                    BSScript_Object_ReleaseHeld(data);
                    data += 16;
                    --remaining;
                } while (remaining);
            }
            arr->size = 0;
        }
    } else {
        char* elem = data + (__int64)index * 16;  // src: GUESS (medium) first element to erase
        if (count) {
            __int64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                BSScript_Object_ReleaseHeld(elem);
                elem += 16;
                --remaining;
            } while (remaining);
            size = arr->size;
            data = (char*)arr->entries;
        }
        // Shift the tail down over the erased range.
        BSTArrayBase_MoveItems(&arr->size, data, index, index + count, size - index - count, 0x10);
        arr->size -= count;
    }
}
