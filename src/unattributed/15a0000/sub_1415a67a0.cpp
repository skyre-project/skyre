// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows or shrinks array to want count, destroys elements when zero, calls GrowWithGap)
// Resize a 0x38-byte element array at arr (data +0, cap +8, count +0x10) to want elements.
#include "types/_nested.h"

namespace {
// Struct_1415a67a0_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415a67a0_elem {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x24];
};
static_assert(sizeof(Struct_1415a67a0_elem) == 0x38, "Struct_1415a67a0_elem layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void ConstructElemRange_a64e0(void* arr, unsigned int start, unsigned int count);  // 1415a64e0
extern "C" void DestroyElementRange_a6680(void* arr, unsigned int start, unsigned int count);  // 1415a6680

extern "C" bool sub_1415a67a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium) result of the resize step
    char* base;  // src: GUESS (medium) walks the element data
    Struct_1415a67a0_elem* elem;  // src: GUESS (medium) current element
    unsigned n;  // src: GUESS (medium) remaining elements to destroy
    unsigned cnt;  // src: GUESS (high) current count at +0x10
    unsigned cap;  // src: GUESS (high) capacity at +0x8
    if (want == 0) {
        // Shrinking to zero: release each element's contents, then store count 0.
        base = (char*)arr->data;
        if (base) {
            n = arr->size;
            if (n) {
                elem = (Struct_1415a67a0_elem*)(base + 0x10);
                do {
                    if (*(void**)elem) {
                        BSTArrayHeapAllocator_Deallocate(elem);
                        elem->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&elem->count);
                    BSTArrayHeapAllocator_dtor(elem);
                    BSFixedString_Release(base);
                    base += 0x38;
                    ++elem;
                    --n;
                } while (n);
            }
        }
        goto store;
    }
    cnt = arr->size;
    if (want == cnt) {
        ok = true;
        goto store;
    }
    cap = arr->capacity;
    if (want <= cap) goto inplace;
    if (cap) {
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, cnt, 0, 0, 0x38);  // src: GUESS (low)
    } else {
        ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x38);  // src: GUESS (low)
    }
    if (!ok) return ok;
    cnt = arr->size;
    ConstructElemRange_a64e0(arr, cnt, want - cnt);
    goto store;
inplace:
    if (want < cnt) {
        DestroyElementRange_a6680(arr, want, cnt - want);
        goto store;
    }
    ConstructElemRange_a64e0(arr, cnt, want - cnt);
store:
    arr->size = want;
    return ok;  // src: GUESS (low)
}
