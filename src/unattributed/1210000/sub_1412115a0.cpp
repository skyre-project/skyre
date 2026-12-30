// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (destroys `count` 0x50-stride elements at `index`, shifts the tail, decrements the count at +0x10; th)
// Removes `count` elements at `index`: destroy them, shift the tail left, decrement the count at +0x10.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1412115a0_elements_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412115a0_elements_el {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_10[0x40];
};
static_assert(sizeof(Struct_1412115a0_elements_el) == 0x50, "Struct_1412115a0_elements_el layout");
}

namespace {
// Struct_1412115a0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412115a0_elements {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412115a0_elements) == 0x10, "Struct_1412115a0_elements layout");
}
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1412115a0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int arrayCount = self->size;  // src: GUESS (medium)
    u64 index64 = index;  // src: GUESS (medium)
    Struct_1412115a0_elements* elements = (Struct_1412115a0_elements*)self->data;  // src: GUESS (medium)
    if (count == arrayCount) {
        if (elements) {
            if (arrayCount) {
                char* elem = (char*)&elements->location;  // src: GUESS (medium)
                unsigned int remaining = arrayCount;  // src: GUESS (low)
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x50;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        if (count) {
            char* elem = (char*)((Struct_1412115a0_elements_el*)elements)[index64].location;  // src: GUESS (medium)
            unsigned int remaining = count;  // src: GUESS (low)
            do {
                BSPathingLocation_dtor_b6ab0(elem);
                elem += 0x50;
                --remaining;
            } while (remaining);
            arrayCount = self->size;
            elements = (Struct_1412115a0_elements*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, elements, index64, index64 + count, arrayCount - index64 - count, 0x50);
        self->size -= count;
    }
}
