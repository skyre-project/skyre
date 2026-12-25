// name: ArrayResizeToCount  // src: GUESS (confidence: medium) (grows via sub_140ce0cd0/d50, fills gap via sub_140822d80)
// Array resize-to-count: grows via sub_140ce0cd0/d50 when want > capacity, fills gap via sub_140822d80, stores new count.
#include "types/Struct_140822d80.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ConstructElementRange(void* arr, unsigned int from, unsigned int n);

extern "C" unsigned char sub_140823170(Struct_140822d80* self, unsigned want /* src: GUESS (medium) */) {
    Struct_140822d80* base = self;  // src: GUESS (medium) (raw view of the array header)
    unsigned char ok = 1;  // src: GUESS (medium) (success flag from grow calls)
    if (want != 0) {
        unsigned count = base->unk10;  // src: GUESS (medium) (current element count)
        if (want != count) {
            unsigned capacity = base->unk08;  // src: GUESS (medium) (allocated capacity)
            if (want <= capacity) {
                if (want >= count)
                    ConstructElementRange(base, count, want - count);
            } else {
                // Grow: realloc path when a buffer already exists, fresh alloc otherwise
                if (capacity)
                    ok = BSTArrayHeapAllocator_Reallocate(base, want, count, 0, 0, 0xA8);  // src: GUESS (low)
                else
                    ok = BSTArrayHeapAllocator_Allocate(base, want, 0xA8);  // src: GUESS (low)
                if (!ok)
                    return 0;
                count = base->unk10;
                ConstructElementRange(base, count, want - count);
            }
        }
    }
    base->unk10 = want;
    return ok;  // src: GUESS (low)
}
