// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (range-erase on 0x20-byte elements; destroys each element, then compacts via a shift helper and decre)
// sub_140984d10: range-erase on a 0x20-element array {data @+0, count @+0x10}; destroys elements then compacts.
#include "types/_nested.h"

namespace {
// Struct_140984d10_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140984d10_elems {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140984d10_elems) == 0x10, "Struct_140984d10_elems layout");
}

// Opaque_140984d10_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140984d10_self;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140984d10(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long retval = arr->size;  // src: GUESS (medium)
    unsigned long long startIdx64 = startIdx;  // src: GUESS (medium)
    Struct_140984d10_elems* elems = (Struct_140984d10_elems*)arr->data;  // src: GUESS (medium)
    if (count == (unsigned int)retval) {
        // Erasing the whole array: destroy every element, then reset the count.
        if (elems) {
            if ((unsigned int)retval) {
                char* elem = (char*)&elems->text;  // src: GUESS (medium)
                unsigned int remaining = retval;  // src: GUESS (medium)
                do {
                    FreeBlockAndNull(elem);
                    elem += 0x20;
                    --remaining;
                } while (remaining);
            }
            arr->size = 0;
        }
    } else {
        // Partial erase: destroy the range, then shift the tail down over it.
        if (count) {
            char* elem = (char*)elems + (startIdx64 << 5) + 8;  // src: GUESS (medium)
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(elem);
                elem += 0x20;
                --remaining;
            } while (remaining);
            retval = arr->size;
            elems = (Struct_140984d10_elems*)arr->data;
        }
        retval = 0;
        BSTArrayBase_MoveItems(&arr->size, elems, startIdx, startIdx + count,
                               (unsigned int)retval - startIdx - count, 0x20);
        arr->size -= count;
    }
    return retval;  // src: GUESS (low)
}
