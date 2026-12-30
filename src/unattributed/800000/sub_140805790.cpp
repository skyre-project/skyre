// name: BSTArray::EraseAt  // src: GUESS (confidence: medium) (count at +0x10 with data at +0, shifts tail via sub_140ce0980, decrements size, returns element poin)
// sub_140805790: shrink container count at +0x10 via sub_140ce0980 and return element pointer.
#include "types/_nested.h"

namespace {
// Struct_140805790_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140805790_elemPtr {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140805790_elemPtr) == 0x8, "Struct_140805790_elemPtr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" char** sub_140805790(clib::BSTArray<void>* container /* src: GUESS (low) */, Struct_140805790_elemPtr* outElem /* src: GUESS (low) */, Struct_140805790_elemPtr* elemPtr /* src: GUESS (low) */) {
    int count = container->size;  // src: GUESS (medium)
    long long index = (long long)((char*)elemPtr->position - (char*)container->data) >> 2;  // src: GUESS (medium)
    int remaining = count - (int)index - 1;  // src: GUESS (medium)
    int step = 1;  // src: GUESS (medium)
    if ((unsigned)remaining < 1u)
        step = remaining;
    BSTArrayBase_MoveItems(&container->size, container->data, index, count - step, step, 4);
    if ((*(int*)&container->size)-- == 1)
        outElem->position = 0;
    else
        outElem->position = (char*)container->data + 4 * (unsigned int)index;
    return (char**)outElem;  // src: GUESS (low)
}
