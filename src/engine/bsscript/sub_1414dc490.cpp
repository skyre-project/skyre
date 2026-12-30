// name: BSScrapArray::Free  // src: GUESS (confidence: medium) (walks 0x10-byte elements releasing payloads, frees buffer via ScrapHeap at +0x18, zeroes header)
// sub_1414dc490: destroy elements of array at a1+0x20 (count a1+4), free via heap a1+0x18, reset header.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414dc490_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc490_elements {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dc490_elements) == 0x10, "Struct_1414dc490_elements layout");
}

namespace {
// Struct_1414dc490_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc490_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414dc490_self) == 0x8, "Struct_1414dc490_self layout");
}
extern "C" void EmptyFunction_dcc30(void*, unsigned long long);  // 1414dcc30
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

extern "C" void sub_1414dc490(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        // element array pointer at +0x20
        Struct_1414dc490_elements* elements = (Struct_1414dc490_elements*)self->entries;  // src: GUESS (medium)
        if (elements) {
            // element count at +0x4; walk all elements
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // element's own payload at +0x8 is released before the slot is cleared
                    if (elements->next) {
                        EmptyFunction_dcc30(elements, (unsigned long long)elements + 0x4);
                        elements->next = 0;
                    }
                    ++elements;
                } while (remaining);
                elements = (Struct_1414dc490_elements*)self->entries;
            }
            // free the array through the heap at +0x18 (ScrapHeap::Deallocate)
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, elements);
            *(unsigned long long*)((Struct_1414dc490_self*)self)->capacity = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            // nothing allocated: only reset count and header
            *(unsigned long long*)((Struct_1414dc490_self*)self)->capacity = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
