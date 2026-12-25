// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10, grows storage via GrowWithGap when want exceeds capacity at +0x8)
// sub_140bdc0e0: set count field at +0x10 to want, growing the array at +0x0 first when want exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_140bdc0e0(clib::BSTArray<void>* self, unsigned int want) {
    clib::BSTArray<void>* base = self;  // src: GUESS (medium)
    bool grown = true;  // src: GUESS (medium)
    unsigned int newCount = want;  // src: GUESS (medium)
    if (want == 0)
        goto store;
    {
        unsigned int curCount = base->size;  // src: GUESS (medium)
        // Count already matches: nothing to grow, just report success.
        if (want == curCount) {
            base->size = want;
            return true;
        }
        unsigned int capacity = base->capacity;  // src: GUESS (medium)
        if (want <= capacity)
            goto store;
        // Grow the array: first allocation when empty, otherwise reallocate keeping the existing count.
        if (capacity == 0)
            grown = BSTArrayHeapAllocator_Allocate(self, want, 1);  // src: GUESS (low)
        else
            grown = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 1);  // src: GUESS (low)
        if (!grown)
            return grown;  // src: GUESS (low)
    }
store:
    base->size = newCount;
    return grown;  // src: GUESS (low)
}
