// name: BSTArray::resize  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<0x28>::resize
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_14039ee30_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ee30_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14039ee30_data_el) == 0x28, "Struct_14039ee30_data_el layout");
}

namespace {
// Struct_14039ee30_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ee30_elem {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x18];
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_14039ee30_elem) == 0x28, "Struct_14039ee30_elem layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void InitDefaultElementRange(void* arr, unsigned int start, unsigned int count);  // 14039eb40

extern "C" bool sub_14039ee30(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned int want /* src: GUESS (high) */) {
    bool success = true;  // src: GUESS (medium)
    if (!want) {
        // shrinking to zero only updates the count
        self->size = want;
        return success;  // src: GUESS (low)
    }
    unsigned int curCount = self->size;  // src: GUESS (high)
    if (want == curCount) {
        self->size = want;
        return success;  // src: GUESS (low)
    }
    unsigned int capacity = self->capacity;  // src: GUESS (medium)
    if (want > capacity) {
        // grow: allocate when empty, otherwise reallocate
        if (capacity == 0) {
            success = BSTArrayHeapAllocator_Allocate(self, want, 0x28);  // src: GUESS (low)
        } else {
            success = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 0x28);  // src: GUESS (low)
        }
        if (success) {
            unsigned int oldSize = self->size;  // src: GUESS (medium)
            InitDefaultElementRange(self, oldSize, want - oldSize);
            self->size = want;
        }
        return success;  // src: GUESS (low)
    }
    if (want >= curCount) {
        // grow within capacity: initialise new 0x28-byte elements
        unsigned int newElems = want - curCount;  // src: GUESS (high)
        Struct_14039ee30_elem* elem = (Struct_14039ee30_elem*)((Struct_14039ee30_data_el*)self->data)[(uint64_t)curCount].unk00;  // src: GUESS (medium)
        if (newElems) {
            size_t remaining = newElems;  // src: GUESS (medium)
            do {
                elem->unk00 = 0xFFFFFFFF;
                *(uint64_t*)elem->unk1C = 0;
                elem->unk24 = 0;
                ++elem;
                --remaining;
            } while (remaining);
        }
    }
    self->size = want;
    return success;  // src: GUESS (low)
}
