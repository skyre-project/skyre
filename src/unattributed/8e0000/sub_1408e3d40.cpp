// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or allocator, zero-fills new 0x28-byte slots, then sets the count field at +0x)
// sub_1408e3d40: resize-to-count for 0x28-byte element array (grow via allocator, zero-fill new slots, set size)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1408e3d40_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3d40_data_el {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e3d40_data_el) == 0x28, "Struct_1408e3d40_data_el layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_1408e3ad0(void** arr, unsigned from, unsigned count);

extern "C" bool sub_1408e3d40(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requested = newCount;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (high)
    unsigned capacity;  // src: GUESS (high)
    unsigned char grew;  // src: GUESS (medium)
    if (newCount == 0)
        goto L12;
    oldCount = arr->size;
    if (newCount == oldCount)
        goto L12;
    capacity = arr->capacity;
    if (newCount <= capacity) {
        // shrinking within capacity: zero-fill the newly exposed slots
        if (newCount > oldCount) {
            u64 remaining = newCount - oldCount;  // src: GUESS (medium)
            char* cursor = (char*)((Struct_1408e3d40_data_el*)arr->data)[oldCount].unk20;  // src: GUESS (medium)
            do {
                *(unsigned long long*)(cursor - 8) = 0;
                *(unsigned*)cursor = 0;
                cursor += 0x28;
                --remaining;
            } while (remaining);
        }
        goto L12;
    }
    if (capacity)
        grew = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x28);
    else
        grew = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x28);
    result = grew != 0;
    if (grew) {
        sub_1408e3ad0((void**)arr, arr->size, requested - arr->size);
    L12:
        arr->size = requested;
    }
    return result;
}
