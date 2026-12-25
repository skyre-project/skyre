// bst_array_shared_assign.h -- BSTArray<std::shared_ptr<T>>::operator= as retail has it (twice: 141262160, 141262410): the array becomes
// a copy of another one; the shares are copied, so each object gets one more owner. The same algorithm as sub_1405ac640's for its
// entries. src: GUESS (confidence: high) (what the code does). Our file, GPL-3.0-or-later.
#pragma once
#include "bst_array_push.h"
#include "msvc_shared_ptr.h"

extern "C" bool BSTArrayBase_SetAllocSize(unsigned int* size, void* functor, unsigned int capacity, unsigned int count, int elementSize);  // 140ce0c10: BSTArrayBase::SetAllocSize
extern "C" bool BSTArrayHeapAllocator_Allocate(void* array, unsigned int count, int elementSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* array, unsigned int count, unsigned int numFront, unsigned int gap, unsigned int numBack, int elementSize);  // 140ce0d50: the same for an array that has a block

namespace bstarray {

using SharedArray = clib::BSTArray<msvc::SharedPointer>;

// The functions retail has for each element type.
struct SharedArrayFunctions {
    void (*assign)(msvc::SharedPointer* self, const msvc::SharedPointer* other);             // std::shared_ptr::operator=
    unsigned int (*pushBack)(SharedArray* self, const msvc::SharedPointer* item);          // push_back
    void (*destroyTail)(SharedArray* self, unsigned int first, unsigned int count);        // gives back the shares of [first, first + count)
};

// std::shared_ptr::operator= as retail inlined it.
__forceinline void AssignShared(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    if (other->count)
        _InterlockedIncrement(&other->count->uses);
    self->object = other->object;
    msvc::RefCount* const old = self->count;
    self->count = other->count;
    if (old)
        old->Release();
}

__forceinline void ConstructEmpty(msvc::SharedPointer* item, unsigned int count) {
    for (; count != 0; --count, ++item) {
        item->object = nullptr;
        item->count = nullptr;
    }
}

__forceinline void ReleaseAll(SharedArray& array) {
    if (!array.items || !array.size)
        return;
    msvc::SharedPointer* item = array.items;
    for (unsigned int left = array.size; left != 0; --left, ++item) {
        if (item->count)
            item->count->Release();
    }
}

__forceinline void ResizeShared(SharedArray& array, unsigned int newSize, const SharedArrayFunctions& functions) {
    constexpr int kElementSize = sizeof(msvc::SharedPointer);
    if (newSize == 0) {
        ReleaseAll(array);
    } else if (newSize != array.size) {
        if (newSize > array.capacity) {
            const bool grown = array.capacity ? BSTArrayHeapAllocator_Reallocate(&array, newSize, array.size, 0, 0, kElementSize) : BSTArrayHeapAllocator_Allocate(&array, newSize, kElementSize);
            if (!grown)
                return;
            ConstructEmpty(array.items + array.size, newSize - array.size);
        } else if (newSize < array.size) {
            functions.destroyTail(&array, newSize, array.size - newSize);
        } else {
            ConstructEmpty(array.items + array.size, newSize - array.size);
        }
    }
    array.size = newSize;
}

__forceinline const msvc::SharedPointer* Begin(const SharedArray* array) {
    return array->size ? array->items : nullptr;
}
__forceinline const msvc::SharedPointer* End(const SharedArray* array) {
    return array->size ? array->items + array->size : nullptr;
}

// Returns false when there was no memory for a larger array.
__forceinline bool AssignSharedArray(SharedArray* self, const SharedArray* other, const SharedArrayFunctions& functions) {
    if (self->size >= other->size) {
        unsigned int index = 0;
        for (const msvc::SharedPointer* item = Begin(other); item != End(other); ++item)
            AssignShared(&self->items[index++], item);
        ResizeShared(*self, other->size, functions);
        return true;
    }
    if (self->capacity < other->size) {
        AllocatorFunctor functor(vtbl_1417e16e8, self);
        if (!BSTArrayBase_SetAllocSize(&self->size, &functor, self->capacity, other->size, sizeof(msvc::SharedPointer)))
            return false;
    }
    const unsigned int oldSize = self->size;
    unsigned int index = 0;
    for (const msvc::SharedPointer* item = Begin(other); item != End(other); ++item) {
        if (index < oldSize)
            functions.assign(&self->items[index++], item);
        else
            functions.pushBack(self, item);
    }
    return true;
}

}  // namespace bstarray
