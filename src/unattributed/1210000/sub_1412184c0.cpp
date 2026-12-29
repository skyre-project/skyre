// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes 0x50-byte elements via GrowWithGap/alloc, destroys on shrink, stores new count at +0x10)
// sub_1412184c0: resize element array (0x50-byte elems; +0 data, +8 cap, +0x10 count) to a2, returns success
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/MovementMessageWarpToLocation.h"
struct MovementMessageWarpToLocation;

// Opaque_1412184c0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412184c0_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" MovementMessageWarpToLocation* BSTArray_ConstructDefaultItems_18440(void* recordTable, unsigned int index, unsigned int count);  // 141218440
extern "C" long long DestructEntryRange(void* a1, unsigned int a2, unsigned int a3);  // 141218480

extern "C" bool sub_1412184c0(Opaque_1412184c0_arr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    if (!want) {
        // clear: destroy every element, then mark count as want (0)
        char* elem = (char*)self->data;  // src: GUESS (medium)
        if (elem && self->size) {
            unsigned remaining = self->size;  // src: GUESS (medium)
            do {
                // vtable slot 0 of the element: destructor, flag 0 = no free
                ((PolymorphicObject*)elem)->DeletingDtor(0);
                elem += 0x50;
            } while (--remaining);
        }
        goto done;
    }
    oldCount = self->size;
    if (want == oldCount)
        goto done;
    if (want <= self->capacity) {
        // fits in capacity: shrink destroys the tail, growth falls through
        if (want < oldCount) {
            DestructEntryRange(self, want, oldCount - want);
            goto done;
        }
        goto grow;
    }
    // exceeds capacity: grow existing buffer, or allocate fresh if none
    if (self->capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 0x50);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x50);  // src: GUESS (low)
    if (!ok)
        return false;
    oldCount = self->size;
grow:
    // construct the new tail elements [oldCount, want)
    BSTArray_ConstructDefaultItems_18440(self, oldCount, want - oldCount);
done:
    self->size = want;
    return ok;  // src: GUESS (low)
}
