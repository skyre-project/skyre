// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts elements after index via a copy helper with elemSize 8, then decrements the stored count)
// sub_1409f6830: clamp count to remaining slots, call the shift/copy helper, then decrement the stored count.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6830(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    BSTEventSource* obj = self;  // src: GUESS (medium)
    int size = obj->sinks.size;  // src: GUESS (medium) stored element count
    unsigned int removeCount = count;  // src: GUESS (medium)
    unsigned int available = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (low)
    // Limit the count to what is actually available after index.
    if (available < count)
        removeCount = available;
    BSTArrayBase_MoveItems(&obj->sinks.size, obj->sinks.data, index, size - (int)removeCount, removeCount, 8);
    *(int*)&obj->sinks.size -= (int)count;
}
