// name: ArrayResizeToCount  // src: GUESS (confidence: medium) (grows via sub_140ce0cd0/d50, fills gap via sub_140822d80)
// Array resize-to-count: grows via sub_140ce0cd0/d50 when want > capacity, fills gap via sub_140822d80, stores new count.
#include "types/Struct_140822d80.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ConstructElementRange(void* arr, unsigned int from, unsigned int n);

// body: MUDCRAB (unmapped/support/FreeFunction_823170.cpp)
extern "C" bool sub_140823170(Struct_140822d80* self, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium) (success flag from grow calls)
    if (want != 0) {
        if (want == self->unk10) {
            ok = true;
        } else if (want > self->unk08) {
            // Grow: realloc path when a buffer already exists, fresh alloc otherwise
            if (self->unk08 == 0)
                ok = BSTArrayHeapAllocator_Allocate(self, want, 0xA8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(self, want, self->unk10, 0, 0, 0xA8);  // src: GUESS (low)
            if (ok)
                ConstructElementRange(self, self->unk10, want - self->unk10);
        } else if (want >= self->unk10) {
            ConstructElementRange(self, self->unk10, want - self->unk10);
        }
    }
    if (ok)
        self->unk10 = want;
    return ok;  // src: GUESS (low)
}
