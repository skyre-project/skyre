// name: BSTSmartPointerArray::Resize  // src: GUESS (confidence: medium) (resizes a 16-byte array, releases refcounted entries on shrink to zero, and calls GrowWithGap)
// Resize refcounted 16-byte entry array (ptr +0, cap +8, count +0x10); returns success.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1404c0d10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0d10_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404c0d10_obj) == 0x10, "Struct_1404c0d10_obj layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_1404c0740(void* self, unsigned idx, unsigned n);
extern "C" void ReleaseRefEntryRange(void* self, unsigned idx, unsigned n);  // 1404c0800

extern "C" bool sub_1404c0d10(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (newCount == 0) {
        // Shrink to zero: release every held refcounted entry.
        void** entry = (void**)self->data;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = self->size;  // src: GUESS (medium)
            if (remaining) {
                do {
                    Struct_1404c0d10_obj* obj = (Struct_1404c0d10_obj*)*entry;  // src: GUESS (medium)
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    entry += 2;
                    remaining--;
                } while (remaining);
            }
        }
        goto done;
    }
    {
        unsigned oldCount = self->size;  // src: GUESS (medium)
        if (newCount == oldCount)
            goto done;
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount <= capacity) {
            if (newCount < oldCount) {
                ReleaseRefEntryRange(self, newCount, oldCount - newCount);
                goto done;
            }
            sub_1404c0740(self, oldCount, newCount - oldCount);
            goto done;
        }
        // Grow: reallocate when storage exists, otherwise allocate fresh.
        if (capacity)
            ok = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 0x10);  // src: GUESS (low)
        else
            ok = BSTArrayHeapAllocator_Allocate(self, newCount, 0x10);  // src: GUESS (low)
        if (!ok)
            return false;
        oldCount = self->size;
        sub_1404c0740(self, oldCount, newCount - oldCount);
    }
done:
    self->size = newCount;
    return ok;  // src: GUESS (low)
}
