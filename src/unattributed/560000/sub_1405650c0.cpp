// name: NiTPointerArray::RemoveRange  // src: GUESS (confidence: medium) (releases NiRefObject refs refcount at +8 over an index range, then compacts the tail via a memmove h)
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/NiRefObject.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Release refs [index, index+count) of a refcounted-pointer array (or all when count == size) and compact the tail.
extern "C" void sub_1405650c0(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    u64 index64 = index;  // src: GUESS (high) (widened index for pointer arithmetic)
    unsigned int size = self->size;  // src: GUESS (medium) (element count at +0x10)
    if (count == size) {
        volatile long** entries = (volatile long**)self->data;  // src: GUESS (medium) (array base at +0)
        if (self->data) {
            if (size) {
                u64 remaining = size;  // src: GUESS (high) (loop counter)
                do {
                    NiRefObject* ref = (NiRefObject*)*entries;  // src: GUESS (medium) (NiRefObject pointer)
                    if (ref) {
                        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                            ref->DeleteThis();
                    }
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        volatile long** data = (volatile long**)self->data;  // src: GUESS (medium) (array base at +0)
        volatile long** cursor = (volatile long**)(&((unsigned long long*)self->data)[index64]);  // src: GUESS (medium) (first released slot)
        if (count) {
            u64 n = count;  // src: GUESS (high) (loop counter)
            do {
                NiRefObject* ref2 = (NiRefObject*)*cursor;  // src: GUESS (medium) (NiRefObject pointer)
                if (ref2 && _InterlockedExchangeAdd((volatile long*)&ref2->_refCount, -1) == 1)
                    ref2->DeleteThis();
                ++cursor;
                --n;
            } while (n);
            size = self->size;
            data = (volatile long**)self->data;
        }
        // Shift the tail down over the released range (elemSize 8).
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, size - index - count, 8);
        self->size -= count;
    }
}
