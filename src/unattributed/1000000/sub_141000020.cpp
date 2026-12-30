// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes header with capacity at +8 and count at +0x10; grows via GrowWithGap, destroys or fills tail)
// sub_141000020: resize pointer-array header to 'want' elements (destroys/constructs tail via helpers), returns success
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_141000020_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141000020_data {
    unsigned char _pad_0[0x8];
    unsigned char boneName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141000020_data) == 0x10, "Struct_141000020_data layout");
}

// Opaque_141000020_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141000020_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long sub_140fffef0(void* arr, unsigned int want, unsigned int n);
extern "C" void* BSTArray_BSBoneLODTuple_BSTArrayHeapAllocator_ConstructItems(void* arr, unsigned int start, unsigned int n);  // 140fffea0

extern "C" bool sub_141000020(Opaque_141000020_arr* arr /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;  // header: +0 data ptr, +8 capacity, +0x10 count
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    if (want == 0) {
        if (self->data) {
            unsigned count = self->size;  // src: GUESS (medium)
            if (count) {
                char* elem = (char*)((Struct_141000020_data*)self->data)->boneName;  // src: GUESS (low)
                unsigned remaining = count;  // src: GUESS (low)
                do {
                    BSFixedString_Release(elem);
                    elem += 0x10;
                } while (--remaining);
            }
        }
        goto done;
    }
    oldCount = self->size;
    if (want == oldCount) {
        result = true;
        goto done;
    }
    capacity = self->capacity;
    if (want <= capacity) {
        if (want < oldCount) {
            sub_140fffef0(arr, want, oldCount - want);
            goto done;
        }
        goto fill;
    }
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 0x10);
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x10);
    result = ok;
    if (!ok)
        return result;
    oldCount = self->size;
fill:
    BSTArray_BSBoneLODTuple_BSTArrayHeapAllocator_ConstructItems(arr, oldCount, want - oldCount);
done:
    self->size = want;
    return result;
}
