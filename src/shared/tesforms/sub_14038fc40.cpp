// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when capacity at +0x8 is exceeded)
// sub_14038fc40: set count field at +0x10 to a2, growing storage via sub_140ce0d50/sub_140ce0cd0 when a2 exceeds capacity at +0x8.
#include "types/_nested.h"

// Opaque_14038fc40_container: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038fc40_container;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14038fc40(Opaque_14038fc40_container* container /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    clib::BSTArray<void>* bytes = (clib::BSTArray<void>*)container;  // raw view for the +0x8 / +0x10 fields (src: GUESS (low))
    char ok = 1;  // src: GUESS (medium) success flag, returned to caller
    if (newCount != 0) {
        unsigned oldCount = bytes->size;  // src: GUESS (medium) current count
        if (newCount == oldCount) {
            bytes->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = bytes->capacity;  // src: GUESS (medium) allocated slots
        if (newCount > capacity) {
            // grow: GrowWithGap when storage exists, otherwise AllocateData for the initial allocation
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(container, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(container, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    bytes->size = newCount;
    return ok;  // src: GUESS (low)
}
