// name: BSTArray_EraseAtIterator  // src: GUESS (confidence: low) (shifts 4-byte elements via sub_140ce0980, decrements count at +0x10, writes next-element pointer to )
// Array tail-remove helper: shrinks the element list at list by one slot at index, writes the element pointer to outElem.
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_14046d470_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046d470_elemPtr {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046d470_elemPtr) == 0x8, "Struct_14046d470_elemPtr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_14046d470(clib::BSTArray<void>* list /* src: GUESS (medium) */, Struct_14046d470_elemPtr* outElem /* src: GUESS (medium) */, Struct_14046d470_elemPtr* elemPtr /* src: GUESS (medium) */) {
    char* base = (char*)list->data;  // src: GUESS (medium)
    int count = list->size;  // src: GUESS (medium)
    long long index = ((char*)elemPtr->position - base) >> 2;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            list->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&list->size, base, index, (int)index + 1, count - (int)index - 1, 4);
        count = --*(int*)&list->size;
    }
    if (count)
        outElem->position = (char*)list->data + 4 * (unsigned int)index;
    else
        outElem->position = 0;
    return (void**)outElem;  // src: GUESS (low)
}
