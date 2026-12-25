// name: SortedArray::Insert_1409186e0  // src: GUESS (confidence: medium) (binary search with the caller's comparison, then BSTArrayBase::InsertUninitialized and a move of the item)
// Puts an item into the sorted array. The pointer in it moves, too: the caller's item has none afterwards.
#include "array_functor.h"

namespace {
struct Item {
    void* object;                       // 00  a reference that goes to the array
    int unk08;                          // 08
    char unk0C;                         // 0C
    char unk0D;                         // 0D
    char pad0E[2];                      // 0E
};
static_assert(sizeof(Item) == 0x10, "layout");
struct ItemArray {  // BSTArray<Item>
    Item* items;                        // 00
    unsigned capacity;                  // 08
    unsigned pad0C;                     // 0C
    unsigned size;                      // 10
};
using CompareFunction = int (*)(const Item* left, const Item* right);
}  // namespace

extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* functor, Item* items, unsigned capacity, unsigned index,
                                                 unsigned itemSize);  // InsertUninitialized

// The place of an item that is equal, or else of the first one that is larger.
static __forceinline unsigned FindPlace(const ItemArray* array, const Item* item, CompareFunction compare) {
    int first = 0;
    int last = (int)array->size - 1;
    while (first <= last) {
        const int middle = first + ((last - first) >> 1);
        const int order = compare(item, &array->items[(unsigned)middle]);
        if (order == 0)
            return middle;
        if (order > 0)
            first = middle + 1;
        else
            last = middle - 1;
    }
    return first;
}

extern "C" void sub_1409186e0(ItemArray* self, Item* item, CompareFunction compare) {
    const unsigned index = FindPlace(self, item, compare);
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, self};
    if (!BSTArrayBase_InsertUninitialized(&self->size, &functor, self->items, self->capacity, index, sizeof(Item)))
        return;
    Item& place = self->items[index];
    place.object = item->object;
    item->object = nullptr;
    place.unk08 = item->unk08;
    place.unk0C = item->unk0C;
    place.unk0D = item->unk0D;
}
