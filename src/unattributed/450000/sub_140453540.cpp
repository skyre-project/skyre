// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (order: between 140452d60 and 140453620; position, no other candidate close, 1 direct neighbour paired; FO4 size 201, here 207)
// Releases a range of 0x30-byte elements via vtable slot 0, then compacts the array tail (sub_140453540).
#include "polymorphic_object.h"
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140453540(clib::BSTArray<void>* self, unsigned int firstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium) return value of the last element call
    unsigned int elemCount = self->size;  // src: GUESS (medium) count field at +0x10
    char* elements = (char*)self->data;  // src: GUESS (medium) array base at +0x0
    if (count == elemCount) {
        if (elements) {
            if (elemCount) {
                size_t remaining = elemCount;  // src: GUESS (high) loop counter
                char* elem = elements;  // src: GUESS (medium) current element
                do {
                    result = (*(long long (**)(void*, unsigned int))(*(char**)elem))(elem, 0);
                    elem += 0x30;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* elem = elements + (size_t)firstIdx * 0x30;  // src: GUESS (medium) current element
        if (count) {
            size_t remaining = count;  // src: GUESS (high) loop counter
            do {
                ((PolymorphicObject*)elem)->DeletingDtor(0);
                elem += 0x30;
                --remaining;
            } while (remaining);
            elemCount = self->size;
            elements = (char*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, elements, firstIdx, firstIdx + count, elemCount - firstIdx - count, 0x30);
        self->size -= count;
    }
    return result;
}
