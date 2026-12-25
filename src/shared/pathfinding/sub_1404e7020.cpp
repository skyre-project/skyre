// name: BSTArray::CopyTo  // src: GUESS (confidence: high) (copies items of 24 bytes and brings the target to the same size)
// Makes the second array a copy of the first. False when there is no memory for it.
#include "bst_array_push.h"
#include "bst_array_resize.h"

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int capacity, unsigned int wanted, int itemSize);  // 140ce0c10: reserve, keeping what is there

namespace {
struct Item {  // src: SHAPE
    unsigned long long unk00[3];
};

__forceinline bool Resize(clib::BSTArray<Item>* array, unsigned size) {
    if (size && size != array->size && size > array->capacity) {
        void** holder = (void**)array;
        if (!(array->capacity ? BSTArrayHeapAllocator_Reallocate(holder, size, array->size, 0, 0, sizeof(Item)) : BSTArrayHeapAllocator_Allocate(holder, size, sizeof(Item))))
            return false;
    }
    array->size = size;
    return true;
}
}

extern "C" bool sub_1404e7020(const clib::BSTArray<Item>* self, clib::BSTArray<Item>* copy) {
    unsigned index = 0;
    if (copy->size >= self->size) {
        if (self->size)
            for (const Item *item = self->items, *end = item + self->size; item != end; ++item) copy->items[index++] = *item;
        Resize(copy, self->size);
        return true;
    }
    if (copy->capacity < self->size) {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, copy);
        if (!BSTArrayBase_SetAllocSize(&copy->size, &functor, copy->capacity, self->size, sizeof(Item)))
            return false;
    }
    const unsigned oldSize = copy->size;
    if (self->size) {
        for (const Item *item = self->items, *end = item + self->size; item != end; ++item) {
            if (index < oldSize)
                copy->items[index++] = *item;
            else
                bstarray::PushBack(*copy, *item);
        }
    }
    return true;
}
