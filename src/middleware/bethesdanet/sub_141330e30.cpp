// name: BSTArray::operator=  // src: GUESS (confidence: medium) (the same algorithm as bst_array_shared_assign.h's AssignSharedArray, for items of 0x198 bytes with a virtual destructor)
// sub_141330e30: makes `self` a copy of `other`, an array of 0x198-byte items: the items it has are assigned (sub_1412758b0); a
// shorter `other` makes it drop its extra items (virtual destructor), a longer one first makes room for all and then adds the
// rest as copies (sub_1405fad40). Returns false only when there was no memory for the larger array.
#include "bst_array_shared_assign.h"

namespace {
// Struct_141330e30_item: an object with a virtual destructor (constructed by sub_141274f70); src: SHAPE
struct Struct_141330e30_item;
struct Struct_141330e30_itemVtbl {
    void* (*Destroy)(Struct_141330e30_item* self, unsigned int flags);  // 00  the scalar deleting destructor
};
struct Struct_141330e30_item {
    const Struct_141330e30_itemVtbl* vtbl;  // 000
    unsigned char _pad_008[0x190];
};
static_assert(sizeof(Struct_141330e30_item) == 0x198, "Struct_141330e30_item layout");

using Item = Struct_141330e30_item;
using Array = clib::BSTArray<Item>;
constexpr int kElementSize = sizeof(Item);
constexpr unsigned int kNoSlot = 0xFFFFFFFF;
}  // namespace

extern "C" Item* BSPlatform_BSContentDetails_assign(Item* self, const Item* other);  // 1412758b0: operator=
extern "C" Item* BSUserContentCollection_ctor_74f70(Item* self);  // 141274f70: constructor
extern "C" void BSUserContentCollection_UninitFillCopies(Array* self, unsigned int index, unsigned int count, const Item* item);  // 1405fad40: copy-constructs `count` items from `item` at `index`

namespace {
__forceinline const Item* Begin(const Array* array) {
    return array->size ? array->items : nullptr;
}
__forceinline const Item* End(const Array* array) {
    return array->size ? array->items + array->size : nullptr;
}

__forceinline void DestroyItems(Item* item, unsigned int count) {
    for (; count != 0; --count, ++item)
        item->vtbl->Destroy(item, 0);
}

__forceinline void ConstructItems(Item* item, unsigned int count) {
    for (; count != 0; --count, ++item)
        BSUserContentCollection_ctor_74f70(item);
}

__forceinline void Resize(Array* self, unsigned int newSize) {
    if (newSize == 0) {
        if (self->items && self->size)
            DestroyItems(self->items, self->size);
    } else if (newSize != self->size) {
        if (newSize > self->capacity) {
            const bool grown = self->capacity ? BSTArrayHeapAllocator_Reallocate(self, newSize, self->size, 0, 0, kElementSize) : BSTArrayHeapAllocator_Allocate(self, newSize, kElementSize);
            if (!grown)
                return;
            ConstructItems(self->items + self->size, newSize - self->size);
        } else if (newSize < self->size) {
            DestroyItems(self->items + newSize, self->size - newSize);
        } else {
            ConstructItems(self->items + self->size, newSize - self->size);
        }
    }
    self->size = newSize;
}

__forceinline void PushBack(Array* self, const Item* item) {
    unsigned int index;  // src: GUESS (high)
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, self);
        index = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, kElementSize);
    }
    if (index != kNoSlot)
        BSUserContentCollection_UninitFillCopies(self, index, 1, item);
}
}  // namespace

extern "C" bool sub_141330e30(const Array* other /* src: GUESS (high) */, Array* self /* src: GUESS (high) */) {
    if (self->size >= other->size) {
        unsigned int index = 0;  // src: GUESS (high)
        for (const Item* item = Begin(other); item != End(other); ++item)
            BSPlatform_BSContentDetails_assign(&self->items[index++], item);
        Resize(self, other->size);
        return true;
    }
    if (self->capacity < other->size) {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, self);
        if (!BSTArrayBase_SetAllocSize(&self->size, &functor, self->capacity, other->size, kElementSize))
            return false;
    }
    const unsigned int oldSize = self->size;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    for (const Item* item = Begin(other); item != End(other); ++item) {
        if (index < oldSize)
            BSPlatform_BSContentDetails_assign(&self->items[index++], item);
        else
            PushBack(self, item);
    }
    return true;
}
