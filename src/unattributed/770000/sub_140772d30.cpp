// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via BSTArray::GrowWithGap or initial alloc, fills new tail, sets size field)
// sub_140772d30: BSTArray<16-byte>::Resize
#include <stdint.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Elem16 {
    uint64_t a;
    uint32_t b;
    uint32_t c;
};
struct Array16 {
    Elem16* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};
}

extern "C" bool sub_140772d30(Array16* self, unsigned int newSize /* src: GUESS (medium) requested element count */) {
    bool ok = true;  // src: GUESS (medium) result of the grow call
    if (newSize != 0) {
        unsigned int oldSize = self->size;  // src: GUESS (medium) current element count
        if (newSize != oldSize) {
            unsigned int cap = self->cap;  // src: GUESS (medium) allocated capacity
            if (newSize > cap) {
                // Grow: reallocate, then zero-fill the new tail
                if (cap != 0)
                    ok = BSTArrayHeapAllocator_Reallocate(self, newSize, oldSize, 0, 0, 0x10);
                else
                    ok = BSTArrayHeapAllocator_Allocate(self, newSize, 0x10);
                if (!ok)
                    return ok;
                unsigned int curSize = self->size;  // src: GUESS (medium) size after realloc
                unsigned int count = newSize - curSize;  // src: GUESS (medium) elements to fill
                Elem16* p = self->data + curSize;  // src: GUESS (medium) first new element
                if (count != 0) {
                    // 0xFF7FFFFF is the bit pattern of -FLT_MAX in c
                    for (uint64_t i = count; i != 0; --i, ++p) {  // src: GUESS (medium) loop counter
                        p->a = 0;
                        p->b = 0;
                        p->c = 0xFF7FFFFFu;
                    }
                }
            } else if (newSize >= oldSize) {
                // Shrink or same-capacity grow: fill the new tail in place
                unsigned int count = newSize - oldSize;  // src: GUESS (medium) elements to fill
                Elem16* p = self->data + oldSize;  // src: GUESS (medium) first new element
                if (count != 0) {
                    for (uint64_t i = count; i != 0; --i, ++p) {  // src: GUESS (medium) loop counter
                        p->a = 0;
                        p->b = 0;
                        p->c = 0xFF7FFFFFu;
                    }
                }
            }
        }
    }
    self->size = newSize;
    return ok;
}
