// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes 0x20-stride array at count +0x10, capacity +8, grows via BSTArray::GrowWithGap)
// sub_140c42f90: resize/clear a 0x20-stride element array held at a1 (count +0x10, capacity +8).
#include "types/_nested.h"

namespace {
// Struct_140c42f90_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c42f90_data {
    unsigned char _pad_0[0x8];
    unsigned char elements[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c42f90_data) == 0x10, "Struct_140c42f90_data layout");
}

namespace {
// Struct_140c42f90_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c42f90_elem {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140c42f90_elem) == 0x20, "Struct_140c42f90_elem layout");
}
extern "C" void BSTArray_ConstructItems_42e20(char** arr, unsigned start, unsigned count);  // 140c42e20
extern "C" void DestroyElementRange_42ee0(char** arr, unsigned start, unsigned count);  // 140c42ee0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30

extern "C" bool sub_140c42f90(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    // array layout: data ptr +0, capacity +8, count +0x10
    bool ok = true;  // src: GUESS (low)
    unsigned oldCount;  // src: GUESS (medium)
    if (newCount == 0) {
        // clearing: destroy each live element, then reset its count
        if (arr->data) {
            unsigned n = arr->size;  // src: GUESS (medium)
            if (n) {
                Struct_140c42f90_elem* elem = (Struct_140c42f90_elem*)((Struct_140c42f90_data*)arr->data)->elements;  // src: GUESS (medium)
                unsigned remaining = n;  // src: GUESS (medium)
                do {
                    if (*(void**)elem) {
                        BSTArrayHeapAllocator_Deallocate((void**)elem);
                        elem->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&elem->count);
                    BSTArrayHeapAllocator_dtor(elem);
                    ++elem;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    oldCount = arr->size;
    if (newCount == oldCount) {
        ok = true;
        goto store;
    }
    {
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (newCount <= capacity) {
            // fits in existing storage: shrink or grow in place
            if (newCount < oldCount)
                DestroyElementRange_42ee0((char**)arr, newCount, oldCount - newCount);
            else
                BSTArray_ConstructItems_42e20((char**)arr, oldCount, newCount - oldCount);
            goto store;
        }
        // need more storage: reallocate (grow existing block or allocate fresh)
        if (capacity)
            ok = BSTArrayHeapAllocator_Reallocate((void**)arr, newCount, oldCount, 0, 0, 0x20);  // src: GUESS (low)
        else
            ok = BSTArrayHeapAllocator_Allocate((void**)arr, newCount, 0x20);  // src: GUESS (low)
        if (!ok)
            return false;
        oldCount = arr->size;
        BSTArray_ConstructItems_42e20((char**)arr, oldCount, newCount - oldCount);
    }
store:
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}
