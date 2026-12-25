// name: BSTArray<hkRefPtr>::SetSize  // src: GUESS (confidence: medium) (grows or shrinks a BSTArray of reference-counted pointers; bhkRagdollTemplate sizes its list of rigid bodies with it)
// sub_14109eac0: gives an array of counted pointers a new size. Objects at the end that no longer fit lose a reference, new
// places are null. Returns false, and leaves the array as it is, if there is no memory.
#include <intrin.h>
#include <string.h>
#include "types/_nested.h"

namespace {
// an object with a reference count; src: SHAPE (the parts used here)
struct CountedObject {
    virtual void Destroy(int flags);    // 00
    virtual void DeleteThis();          // 08  // src: GUESS (confidence: high) (called when the last reference goes)
    volatile long refCount;             // 08  // src: GUESS (confidence: high)
};
typedef clib::BSTArray<CountedObject*> CountedArray;

__forceinline void Release(CountedObject* object) {
    if (object && _InterlockedDecrement(&object->refCount) == 0)
        object->DeleteThis();
}
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* array, unsigned int count, int elementSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* array, unsigned int count, unsigned int numFront, unsigned int gap, unsigned int numBack, unsigned int elementSize);  // the same for an array that has a block: moves what it holds
extern "C" long long ReleaseRefRange_9e980(CountedArray* array, unsigned int first, unsigned int count);  // 14109e980: releases the items of a range

extern "C" bool sub_14109eac0(CountedArray* array /* src: GUESS (high) */, unsigned int newSize /* src: GUESS (high) */) {
    const unsigned int oldSize = array->size;  // src: GUESS (high)
    if (newSize == 0) {
        CountedObject** item = array->items;  // src: GUESS (high)
        if (item) {
            for (unsigned int left = oldSize; left != 0; --left)
                Release(*item++);
        }
    } else if (newSize < oldSize && newSize <= array->capacity) {
        ReleaseRefRange_9e980(array, newSize, oldSize - newSize);
    } else if (newSize != oldSize) {
        if (newSize > array->capacity) {
            void** holder = (void**)array;  // src: GUESS (medium)
            const bool grown = array->capacity ? BSTArrayHeapAllocator_Reallocate(holder, newSize, oldSize, 0, 0, sizeof(CountedObject*))
                                               : BSTArrayHeapAllocator_Allocate(holder, newSize, sizeof(CountedObject*));  // src: GUESS (high)
            if (!grown)
                return false;
        }
        memset(&array->items[array->size], 0, (newSize - array->size) * sizeof(CountedObject*));
    }
    array->size = newSize;
    return true;
}
