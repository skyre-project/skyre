// name: BSTSmallArray::CopyTo  // src: GUESS (confidence: medium) (copies items of 12 bytes and brings the target to the same size; sub_141247100 copies a state with it)
// Makes the second array a copy of the first. False when there is no memory for it.
#include "array_functor.h"

extern "C" char vtbl_141ac7468[];  // BSTArrayAllocatorFunctor of this small array
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, void* functor, unsigned capacity, unsigned wanted, unsigned itemSize);  // 140ce0c10: BSTSmallArray reserve

namespace {
struct Item {  // src: SHAPE
    unsigned unk00;
    unsigned unk04;
    unsigned unk08;
};
struct SmallArray {  // BSTSmallArray<Item, 10>
    unsigned capacity : 31;  // 00
    unsigned isLocal : 1;
    unsigned _pad_04;
    union {
        Item local[10];
        Item* heap;
    };                                  // 08
    unsigned size;                      // 80

    __forceinline Item* Items() { return isLocal ? local : heap; }
};
static_assert(sizeof(SmallArray) == 0x88, "BSTSmallArray layout");
struct AllocatorFunctor {
    void* vtable;
    SmallArray* array;
};
}

extern "C" unsigned BSTSmallArray_AppendRecord(SmallArray* self, const Item* item);  // 14124aa60: push back
extern "C" void BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(SmallArray* self, unsigned size);  // 14124ada0: resize

extern "C" bool sub_141249580(SmallArray* self, SmallArray* copy) {
    if (copy->size >= self->size) {
        unsigned index = 0;
        if (self->size)
            for (const Item *item = self->Items(), *end = item + self->size; item != end; ++item) copy->Items()[index++] = *item;
        BSTArray_NiPoint3_BSTSmallArrayHeapAllocator_120_SetSize(copy, self->size);
        return true;
    }
    if (copy->capacity < self->size) {
        AllocatorFunctor functor = {vtbl_141ac7468, copy};
        if (!BSTArrayBase_SetAllocSize(&copy->size, &functor, copy->capacity, self->size, sizeof(Item)))
            return false;
    }
    const unsigned oldSize = copy->size;
    unsigned index = 0;
    if (self->size) {
        for (const Item *item = self->Items(), *end = item + self->size; item != end; ++item) {
            if (index < oldSize)
                copy->Items()[index++] = *item;
            else
                BSTSmallArray_AppendRecord(copy, item);
        }
    }
    return true;
}
