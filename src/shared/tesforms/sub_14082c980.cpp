// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes 16-byte refcounted entries, releases them on zero, grows via GrowWithGap)
// Resize refcounted 16-byte-entry array at self (+0 data, +8 cap, +0x10 count) to a2; returns success.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

// Opaque_14082c980_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082c980_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: src: GUESS (medium) (BSTArray::AllocateData)
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50: src: GUESS (medium) (BSTArray::GrowWithGap)
extern "C" void ReleaseRefCountedRange_2bc40(void* self, unsigned int idx, unsigned int n);  // 14082bc40: src: GUESS (medium) (ReleaseRefCountedRange)
extern "C" void* sub_14082bb90(void* self, unsigned int idx, unsigned int n);  // src: GUESS (low)

extern "C" bool sub_14082c980(Opaque_14082c980_arr* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (newCount == 0) {
        // Release every held entry before clearing the count.
        volatile long** entries = (volatile long**)self->data;  // src: GUESS (medium)
        if (self->data) {
            unsigned count = self->size;  // src: GUESS (medium)
            if (count) {
                size_t remaining = count;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    if (entry && _InterlockedDecrement((volatile long*)&entry->_refCount) == 0)
                        entry->DeleteThis();
                    entries += 2;
                    --remaining;
                } while (remaining);
            }
        }
        goto done;
    }
    oldCount = self->size;
    if (newCount == oldCount) {
        ok = true;
        goto done;
    }
    capacity = self->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            ReleaseRefCountedRange_2bc40(arr, newCount, oldCount - newCount);
            goto done;
        }
        goto tail;
    }
    // Grow: extend an existing buffer, or allocate a fresh one when empty.
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x10);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x10);  // src: GUESS (low)
    if (!ok)
        return false;
    oldCount = self->size;
tail:
    sub_14082bb90(arr, oldCount, newCount - oldCount);
done:
    self->size = newCount;
    return ok;  // src: GUESS (low)
}
