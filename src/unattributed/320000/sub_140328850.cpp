// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down via memmove helper with elemSize 4, decrements count at +0x10, clears when removing)
// sub_140328850: if a3 == count { if (base) count = 0; } else { shift helper(a2, a2+a3, count-a2-a3, 4); count -= a3; }
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140328850(clib::BSTArray<void>* array /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int size = array->size;  // src: GUESS (medium) element count at +0x10
    if (removeCount == (int)size) {
        // Removing everything: reset count only if storage exists.
        if (array->data)
            array->size = 0;
        return size;
    }
    // Shift the tail down over the removed range, then fix the count.
    BSTArrayBase_MoveItems(&array->size, array->data, startIndex, startIndex + removeCount, (int)size - startIndex - removeCount, 4);
    *(int*)&array->size -= removeCount;
    return size;
}
