// name: RefCountedArray::EraseAt  // src: GUESS (confidence: medium) (erases the element at an iterator, drops its reference, and gives back the iterator to the element that moved into its place, or null when none is left)
// sub_140edb0b0: removes one reference-counted pointer from an array: releases it, closes the gap with ArrayBase::MoveElements,
// and writes the next iterator, or null when the array is now empty. A single-element array is emptied by releasing that element.

#include <cstddef>
#include "types/_nested.h"
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements  // src: GUESS (confidence: medium) (memmove of count elements between indices with null checks; callers are RemoveRange/erase)

namespace {

// Struct_140edb0b0_refCounted: a reference-counted object held by the array; src: SHAPE (refcount at +8, vtable slot 0 is the deleting destructor; no class identity)
struct Struct_140edb0b0_refCounted {
    void** vtbl;                        // 00
    volatile long refCount;             // 08
};
static_assert(sizeof(Struct_140edb0b0_refCounted) == 0x10, "Struct_140edb0b0_refCounted layout");

// An iterator into the array: a pointer to one element slot; src: GUESS (confidence: high) (index is (iterator - data) >> 3)
typedef Struct_140edb0b0_refCounted** Struct_140edb0b0_iterator;


// Drops one reference; the last one calls the object's deleting destructor (vtable slot 0 with argument 1).
__forceinline void ReleaseRef(Struct_140edb0b0_refCounted* object) {
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((void (*)(Struct_140edb0b0_refCounted*, int))object->vtbl[0])(object, 1);
}

}  // namespace

extern "C" Struct_140edb0b0_iterator* sub_140edb0b0(clib::BSTArray<void>* array /* src: GUESS (high) */,
                                                    Struct_140edb0b0_iterator* result /* src: GUESS (high) */,
                                                    const Struct_140edb0b0_iterator* where /* src: GUESS (high) */) {
    Struct_140edb0b0_refCounted** data = (Struct_140edb0b0_refCounted **)array->data;
    const unsigned int index = (unsigned int)(*where - data);
    bool hasNext;
    if (array->size == 1) {
        hasNext = true;
        if (data) {
            ReleaseRef(data[0]);
            array->size = 0;
            hasNext = false;
        }
    } else {
        ReleaseRef(data[index]);
        BSTArrayBase_MoveItems(&array->size, array->data, index, index + 1, array->size - index - 1, 8);
        --array->size;
        hasNext = array->size != 0;
    }

    if (hasNext)
        *result = (Struct_140edb0b0_refCounted **)array->data + index;
    else
        *result = nullptr;
    return result;
}
