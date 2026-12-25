// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes an 8-byte-element array, zeroes new elements, calls GrowWithGap)
// sub_14017ffd0: BSTArray<8-byte>::resize zeroing first dword of new elements
#include <stdint.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Elem8 {
    unsigned int a;
    unsigned int b;
};
struct Array8 {
    Elem8* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}

extern "C" bool sub_14017ffd0(Array8* self, unsigned int want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (high) (returned to caller as success flag)
    if (want != 0) {
        unsigned int cur = self->size;  // src: GUESS (medium) (current element count)
        if (want != cur) {
            unsigned int cap = self->cap;  // src: GUESS (medium) (current capacity)
            if (want > cap) {
                if (cap != 0)
                    ok = BSTArrayHeapAllocator_Reallocate(self, want, cur, 0, 0, 8);
                else
                    ok = BSTArrayHeapAllocator_Allocate(self, want, 8);
                if (!ok)
                    return ok;
                unsigned int old = self->size;  // src: GUESS (medium) (size before growth)
                unsigned int count = want - old;  // src: GUESS (high) (number of new elements)
                Elem8* p = self->data + old;  // src: GUESS (medium) (first new element)
                if (count != 0) {
                    for (unsigned int i = count; i != 0; --i, ++p)  // src: GUESS (high) (loop index)
                        p->a = 0;
                }
            } else if (want >= cur) {
                unsigned int count = want - cur;  // src: GUESS (high) (number of new elements)
                Elem8* p = self->data + cur;  // src: GUESS (medium) (first new element)
                if (count != 0) {
                    for (unsigned int i = count; i != 0; --i, ++p)  // src: GUESS (high) (loop index)
                        p->a = 0;
                }
            }
        }
    }
    self->size = want;
    return ok;
}
