#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1409c1920_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1920_array {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int size;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c1920_array) == 0x20, "Struct_1409c1920_array layout");
}
// name: BSTArrayPtr::RemoveRange  // src: GUESS (confidence: low) (releases elements, shifts tail, shrinks count)
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1409c1920(Struct_1409c1920_array* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    s64 result = 0;
    unsigned int size = array->size;  // src: GUESS (medium)
    if (count == size) {
        // Removing everything: release all elements and reset size.
        int** data = (int**)array->entries;  // src: GUESS (medium)
        if (data) {
            if (size) {
                ptrdiff_t remaining = size;  // src: GUESS (medium)
                do {
                    BSScript_BoundScript_DecRef(*data++);
                    --remaining;
                } while (remaining);
            }
            array->size = 0;
        }
    } else {
        char* base = (char*)array->entries;  // src: GUESS (medium)
        int** elem = (int**)(base + 8 * (__int64)index);  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                BSScript_BoundScript_DecRef(*elem++);
                --remaining;
            } while (remaining);
            size = array->size;
            base = (char*)array->entries;
        }
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&array->size, base, index, index + count, size - index - count, 8);
        array->size -= count;
    }
    return result;
}
