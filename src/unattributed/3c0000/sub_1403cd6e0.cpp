// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases count elements at index by shifting the tail with 8-byte elements, decrements the count at +0)
// sub_1403cd6e0: erase a3 elements at index a2 from a {data, count} array record; returns the old count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403cd6e0(clib::BSTArray<void>* record /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned size = record->size;  // src: GUESS (medium) (element count at +0x10)
    char* data = (char*)record->data;
    if (count == (int)size) {
        // Removing every element: clear the count and report the old size.
        if (data)
            record->size = 0;
        return size;
    }
    BSTArrayBase_MoveItems(&record->size, data, index, index + count, (int)size - index - count, 8);
    *(int*)&record->size -= count;
    return 0;
}
