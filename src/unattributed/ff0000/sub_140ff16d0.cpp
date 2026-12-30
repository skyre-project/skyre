// name: ResizeCount  // src: GUESS (confidence: medium) (grows backing store, then sets count field at +0x10)
#include "types/Struct_140ff1660.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" unsigned long long BSFurnitureMarkerNode_InitMarkerRange(void* arr, unsigned int front, unsigned int n);

// Resize-count helper: grows backing store if needed, then sets count to newCount.
extern "C" bool sub_140ff16d0(Struct_140ff1660* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    Struct_140ff1660* self = arr;  // src: GUESS (high) (same object as arr, accessed by offset)
    bool ok = true;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    if (newCount == 0) goto store;
    count = self->markerCount;
    if (newCount == count) goto store;
    {
        unsigned cap = self->unk08;  // src: GUESS (medium) (capacity field at +0x8)
        if (newCount > cap) {
            if (cap)
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, count, 0, 0, 0x14);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, cap + 0x14);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
            count = self->markerCount;
            goto grow;
        }
    }
    if (newCount < count) goto store;
grow:
    BSFurnitureMarkerNode_InitMarkerRange(arr, count, newCount - count);
store:
    self->markerCount = newCount;
    return ok;  // src: GUESS (low)
}
