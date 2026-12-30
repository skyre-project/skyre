// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBSPathingGoal@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f6a20: resize 0x50-byte element array (count@+0x10, cap@+8) to 'want'; returns success.
#include "types/_nested.h"

namespace {
// Struct_1404f6a20_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f6a20_elements {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f6a20_elements) == 0x18, "Struct_1404f6a20_elements layout");
}

// Opaque_1404f6a20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f6a20_self;
extern "C" void BSPathingLocation_dtor_b6ab0(void* e);  // 1411b6ab0
extern "C" void BSTArray_ConstructDefaultItems_f6940(void* recordArray, unsigned int startIndex, unsigned int count);  // 1404f6940
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_DestructItems(void* a1, unsigned int a2, unsigned int count);  // 1404f69e0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned int sub_1404f6a20(Opaque_1404f6a20_self* self, unsigned want /* src: GUESS (medium) target element count */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)self;  // src: GUESS (medium) array header: data ptr @+0, cap @+8, count @+0x10
    bool ok = true;  // src: GUESS (medium) success flag returned to caller
    unsigned count;  // src: GUESS (high) current element count
    unsigned capacity;  // src: GUESS (high) current allocated capacity
    if (want == 0) {
        // Clearing the array: destroy every element, then store the new count.
        Struct_1404f6a20_elements* elements = (Struct_1404f6a20_elements*)arr->data;  // src: GUESS (medium) element storage
        if (elements) {
            unsigned n = arr->size;  // src: GUESS (high) element count
            if (n) {
                char* elem = (char*)&elements->location;  // src: GUESS (medium) current element
                unsigned remaining = n;  // src: GUESS (medium) elements left to destroy
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x50;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    count = arr->size;
    if (want == count) {
        ok = true;
        goto store;
    }
    capacity = arr->capacity;
    if (want <= capacity) {
        // Fits in existing storage: shrink (DestroyEntryRange) or grow in place.
        if (want < count)
            BSTArray_BSPathingGoal_BSTArrayHeapAllocator_DestructItems(self, want, count - want);
        else
            BSTArray_ConstructDefaultItems_f6940(self, count, want - count);
        goto store;
    }
    // Needs reallocation: grow with gap if storage exists, otherwise allocate fresh.
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(self, want, count, 0, 0, 0x50);
    else
        ok = BSTArrayHeapAllocator_Allocate(self, want, capacity + 0x50);
    if (!ok)
        return (bool)(ok);
    count = arr->size;
    BSTArray_ConstructDefaultItems_f6940(self, count, want - count);
store:
    arr->size = want;
    return (bool)(ok);
}
