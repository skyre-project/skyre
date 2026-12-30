// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (releases refcounted 16-byte entries at index, memmoves the tail, decrements count at +0x10)
// sub_1404c0b40: release a3 refcounted 16-byte entries at index a2, compact the array tail, decrement count.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1404c0b40_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0b40_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404c0b40_refObj) == 0x10, "Struct_1404c0b40_refObj layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1404c0b40(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = arr->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int tailAfterRange = (unsigned int)(size - index) - count;  // src: GUESS (medium)
    if (tailAfterRange < count)
        moveCount = tailAfterRange;
    char* entry = (char*)arr->data + ((unsigned long long)index << 4);  // src: GUESS (medium)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (high)
        do {
            // each slot holds a refcounted object; drop one ref and destroy at zero
            Struct_1404c0b40_refObj* refObj = (Struct_1404c0b40_refObj*)*(char**)entry;  // src: GUESS (medium)
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
            entry += 16;
            --remaining;
        } while (remaining);
        size = arr->size;
    }
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, size - (int)moveCount, moveCount, 0x10);
    *(int*)&arr->size -= (int)count;
}
