// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (base pointer at +0, count at +0x10 BSTArray layout; shifts tail by 0x18-byte elements, decrements co)
// sub_14029ded0: range-remove on a {base, count} record; shift via sub_140ce0980 or clear count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14029ded0(clib::BSTArray<void>* record /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = record->size;  // src: GUESS (medium) element count at +0x10
    if (removeCount == (int)count) {
        // Removing everything: clear the count when the base pointer is set.
        if (record->data)
            record->size = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&record->size, record->data, startIdx, startIdx + removeCount, (int)count - startIdx - removeCount, 0x18);
    *(int*)&record->size -= removeCount;
}
