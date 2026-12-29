// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets the count at +0x10, grows via BSTArray::GrowWithGap, shrinks via ReleaseRefRange, zero-fills ne)
// sub_1404c1030 -- set the size of a refcounted-pointer array {data +0, capacity +8, size +0x10}. n == 0 releases
// every element reference (size -> 0); a larger n grows the buffer when needed and zero-fills the new slots;
// a smaller n shrinks through sub_1404c0860.
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include "types/NiRefObject.h"
extern "C" void ReleaseRefRange_c0860(void* holder, unsigned int start, unsigned int count);  // 1404c0860
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned char sub_1404c1030(clib::BSTArray<void>* self, unsigned n /* src: GUESS (high) new element count */) {
    unsigned char ok = 1;  // src: GUESS (medium) success flag returned to caller
    unsigned cur;  // src: GUESS (medium) current element count
    if (n == 0) {
        volatile long** elems = (volatile long**)self->data;  // src: GUESS (medium) element array cursor
        if (elems) {
            unsigned long long remaining = self->size;  // src: GUESS (medium) elements left to release
            if (remaining) {
                do {
                    NiRefObject* elem = (NiRefObject*)*elems;  // src: GUESS (medium) refcounted element object
                    // drop one reference; the last one calls the object's virtual slot 1 (destructor-style)
                    if (elem && !_InterlockedDecrement((volatile long*)&elem->_refCount))
                        elem->DeleteThis();
                    ++elems;
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        cur = self->size;
        if (n == cur) {
            ok = 1;
        } else {
            unsigned cap = self->capacity;  // src: GUESS (medium) allocated capacity
            if (n <= cap) {
                if (n < cur) {
                    ReleaseRefRange_c0860(self, n, cur - n);
                } else if (n - cur) {
                    memset(&((unsigned long long*)self->data)[cur], 0, 8ull * (n - cur));
                }
            } else {
                if (cap)
                    ok = BSTArrayHeapAllocator_Reallocate(self, n, cur, 0, 0, 8);
                else
                    ok = BSTArrayHeapAllocator_Allocate(self, n, 8);
                if (!ok) return ok;
                cur = self->size;
                if (n != cur)
                    memset(&((unsigned long long*)self->data)[cur], 0, 8ull * (n - cur));
            }
        }
    }
    self->size = n;
    return ok;
}
