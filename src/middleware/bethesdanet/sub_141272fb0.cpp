// name: BSTArray<0x10>::SetSize  // src: GUESS (confidence: high) (Resizes a 0x10-byte-element array to n elements (grow/shrink/clear); returns success)
// Resizes a 0x10-byte-element array to n elements (grow/shrink/clear); returns success.
#include <windows.h>
#include "types/_nested.h"

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void DefaultConstructRange(void* self, unsigned oldCount, unsigned delta);  // 141272400
extern "C" void sub_1401448c0(void* self, unsigned idx, unsigned delta);

extern "C" bool sub_141272fb0(void* self, unsigned n) {
    clib::BSTArray<void>* p = (clib::BSTArray<void>*)self;
    bool r = true;
    void** data;
    unsigned cnt;
    unsigned cap;
    __int64 k;
    if (n == 0) {
        data = (void**)p->data;
        if (data) {
            cnt = p->size;
            if (cnt) {
                k = cnt;
                do {
                    FreeBlockAndNull(data);
                    data += 2;
                    --k;
                } while (k);
            }
        }
        goto store;
    }
    cnt = p->size;
    if (n == cnt) {
        r = true;
        goto store;
    }
    cap = p->capacity;
    if (n > cap) {
        if (cap)
            r = BSTArrayHeapAllocator_Reallocate((void**)self, n, cnt, 0, 0, 0x10);
        else
            r = BSTArrayHeapAllocator_Allocate((void**)self, n, cap + 0x10);
        if (!r)
            return r;
        cnt = p->size;
        DefaultConstructRange(self, cnt, n - cnt);
        goto store;
    }
    if (n < cnt) {
        sub_1401448c0(self, n, cnt - n);
        goto store;
    }
    DefaultConstructRange(self, cnt, n - cnt);
store:
    p->size = n;
    return r;
}
