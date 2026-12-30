// name: BSTArray::resize  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// BSTArray<0x6>::resize
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_14039ed60_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ed60_elem_2 {
    unsigned char _pad_0[0x6];
    unsigned char nextEntry[0x2];  // 06  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14039ed60_elem_2) == 0x8, "Struct_14039ed60_elem_2 layout");
}

namespace {
// Struct_14039ed60_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ed60_data_el {
    unsigned char unk00[0x6];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14039ed60_data_el) == 0x6, "Struct_14039ed60_data_el layout");
}

namespace {
// Struct_14039ed60_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039ed60_elem {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_14039ed60_elem) == 0x8, "Struct_14039ed60_elem layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_InitDefaultRange(void* arr, unsigned int start, unsigned int count);  // 14039eb00

extern "C" bool sub_14039ed60(clib::BSTArray<void>* self, unsigned int want /* src: GUESS (medium) new element count */) {
    bool ok = true;  // src: GUESS (high) success flag returned to caller
    if (!want) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    unsigned int count = self->size;  // src: GUESS (medium) current size at +0x10
    if (want == count) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    unsigned int capacity = self->capacity;  // src: GUESS (high) capacity at +0x8
    if (want > capacity) {
        // grow the backing buffer first; only then fill the new slots
        if (capacity == 0) {
            ok = BSTArrayHeapAllocator_Allocate(self, want, 6);  // src: GUESS (low)
        } else {
            ok = BSTArrayHeapAllocator_Reallocate(self, want, count, 0, 0, 6);  // src: GUESS (low)
        }
        if (ok) {
            unsigned int oldSize = self->size;  // src: GUESS (medium) size before the fill
            BSTArray_InitDefaultRange(self, oldSize, want - oldSize);
            self->size = want;
        }
        return ok;  // src: GUESS (low)
    }
    if (want >= count) {
        unsigned int diff = want - count;  // src: GUESS (high) number of new elements
        Struct_14039ed60_elem* elem = (Struct_14039ed60_elem*)((Struct_14039ed60_data_el*)self->data)[(uint64_t)count].unk00;  // src: GUESS (medium) first new 6-byte element
        if (diff) {
            size_t remaining = diff;  // src: GUESS (high) loop counter
            do {
                // fill new 6-byte entries with the empty-slot pattern
                elem->unk00 = 0xFFFFFFFF;
                elem->unk04 = 0xFFFF;
                elem = (Struct_14039ed60_elem*)((Struct_14039ed60_elem_2*)elem)->nextEntry;
                --remaining;
            } while (remaining);
        }
    }
    self->size = want;
    return ok;  // src: GUESS (low)
}
