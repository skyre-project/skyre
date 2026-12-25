// name: BSTArray<float>::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap, fills new 4-byte slots with 0xFF7FFFFF, sets size to want)
// sub_140180130: BSTArray<4-byte>::resize filling new elements with 0xFF7FFFFF
#include <stdint.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Array4 {
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}

extern "C" bool sub_140180130(Array4* self, unsigned int want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (high) return status of the grow helpers
    if (want != 0) {
        unsigned int cur = self->size;  // src: GUESS (high) current element count
        if (want != cur) {
            unsigned int cap = self->cap;  // src: GUESS (high) allocated capacity
            unsigned int old;  // src: GUESS (medium) first index to fill
            unsigned int count;  // src: GUESS (high) number of new elements
            if (want > cap) {
                if (cap != 0)
                    ok = BSTArrayHeapAllocator_Reallocate(self, want, cur, 0, 0, 4);
                else
                    ok = BSTArrayHeapAllocator_Allocate(self, want, 4);
                if (!ok)
                    return ok;
                old = self->size;
                count = want - old;
            } else {
                if (want < cur) {
                    self->size = want;
                    return ok;
                }
                old = cur;
                count = want - cur;
            }
            unsigned int* dst = self->data + old;  // src: GUESS (medium) write cursor into new slots
            if (count != 0) {
                // fill new slots with 0xFF7FFFFF (float -FLT_MAX style sentinel)
                for (unsigned int remaining = count; remaining != 0; --remaining)  // src: GUESS (high) loop counter
                    *dst++ = 0xFF7FFFFFu;
            }
        }
    }
    self->size = want;
    return ok;
}
