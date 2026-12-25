// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes [index, index+removeCount by shifting the tail via memmove-like helper with elemSize 4, decr)
// sub_14017f2e0: conditional tail-shift/erase on a {base, count} array header at +0x10
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14017f2e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int elemCount = array->size;  // src: GUESS (medium) element count at +0x10
    char* elemData = (char*)array->data;  // src: GUESS (medium) element buffer at +0
    // removing the whole tail: just reset the count when the array is allocated
    if (removeCount == (int)elemCount) {
        if (elemData)
            array->size = 0;
        return elemCount;
    }
    BSTArrayBase_MoveItems(&array->size, elemData, index, index + removeCount, (int)elemCount - index - removeCount, 4);
    *(int*)&array->size -= removeCount;
}
