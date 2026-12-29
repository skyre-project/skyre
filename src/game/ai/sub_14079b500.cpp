// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes data/cap/count array, grows via BSTArray::GrowWithGap, shrinks/zeroes elements, 0x40 element)
// sub_14079b500: resize a 0x40-element array object (data@0, cap@8, count@0x10); returns success.
#include <stdint.h>

// Opaque_14079b500_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079b500_self;

extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_9aad0(void* arr, unsigned int from, unsigned int n);  // 14079aad0
extern "C" void DestroyRecordRange_9aba0(void* arr, unsigned int from, unsigned int n);  // 14079aba0

namespace {
struct ArrObj {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
}

extern "C" bool sub_14079b500(Opaque_14079b500_self* self, unsigned n) {
    ArrObj* a = (ArrObj*)self;  // src: GUESS (medium) (array object view of self)
    unsigned char ok = 1;  // src: GUESS (medium) (success flag returned to caller)
    if (n == 0) {
        char* elem = (char*)a->data;  // src: GUESS (medium) (walks 0x40-byte elements)
        if (elem) {
            unsigned c = a->count;  // src: GUESS (high) (loop counter over elements)
            if (c) {
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x40;
                } while (--c);
            }
        }
        goto store;
    }
    {
        unsigned cnt = a->count;
        if (n == cnt) {
            ok = 1;
            goto store;
        }
        unsigned cap = a->cap;
        if (n <= cap) {
            if (n < cnt) {
                DestroyRecordRange_9aba0(self, n, cnt - n);
                goto store;
            }
            BSTArray_ConstructDefaultItems_9aad0(self, cnt, n - cnt);
            goto store;
        }
        if (cap)
            ok = BSTArrayHeapAllocator_Reallocate(self, n, cnt, 0, 0, 0x40);
        else
            ok = BSTArrayHeapAllocator_Allocate(self, n, cap + 0x40);
        if (!ok)
            return false;
        cnt = a->count;
        BSTArray_ConstructDefaultItems_9aad0(self, cnt, n - cnt);
    }
store:
    a->count = n;
    return ok != 0;
}
