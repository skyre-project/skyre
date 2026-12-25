// name: BSTArray::resize  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<0x38>::resize
// Layout used here: +0x0 data pointer, +0x8 capacity, +0x10 count.
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_14039ec80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ec80_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14039ec80_data_el) == 0x38, "Struct_14039ec80_data_el layout");
}

namespace {
// Struct_14039ec80_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14039ec80_elem {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x18];
};
static_assert(sizeof(Struct_14039ec80_elem) == 0x38, "Struct_14039ec80_elem layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_DefaultConstructRange_9eab0(void* arr, unsigned int start, unsigned int count);  // 14039eab0

extern "C" bool sub_14039ec80(clib::BSTArray<void>* self, unsigned int want) {
    bool ok = true;  // src: GUESS (medium)
    if (!want) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    unsigned int curCount = self->size;  // src: GUESS (medium)
    if (want == curCount) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    unsigned int capacity = self->capacity;  // src: GUESS (medium)
    if (want > capacity) {
        // grow: first allocation vs. reallocation of existing storage
        if (capacity == 0) {
            ok = BSTArrayHeapAllocator_Allocate(self, want, 0x38);  // src: GUESS (low)
        } else {
            ok = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 0x38);  // src: GUESS (low)
        }
        if (ok) {
            unsigned int oldCount = self->size;  // src: GUESS (medium)
            BSTArray_DefaultConstructRange_9eab0(self, oldCount, want - oldCount);
            self->size = want;
        }
        return ok;  // src: GUESS (low)
    }
    if (want >= curCount) {
        unsigned int added = want - curCount;  // src: GUESS (medium)
        // new elements are 0x38 bytes each; initialise them to the empty pattern
        Struct_14039ec80_elem* elem = (Struct_14039ec80_elem*)((Struct_14039ec80_data_el*)self->data)[(uint64_t)curCount].unk00;  // src: GUESS (medium)
        if (added) {
            size_t remaining = added;  // src: GUESS (medium)
            do {
                elem->unk00 = 0xFFFFFFFF;
                elem->unk04 = 0xFFFF;
                elem->unk06 = 0;
                elem->unk08 = 0;
                elem->unk10 = 0;
                elem->unk18 = 0;
                ++elem;
                --remaining;
            } while (remaining);
        }
    }
    self->size = want;
    return ok;  // src: GUESS (low)
}
