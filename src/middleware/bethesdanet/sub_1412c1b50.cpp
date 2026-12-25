// name: BSTArray::CopyTo  // src: GUESS (confidence: medium) (makes the second array equal to the first one, item by item)
// Copies all items into another array, which grows or shrinks to the same size. Returns false if there is no memory for it.
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct Content {
    char bytes[0x2A8];
};
struct AllocatorFunctor {
    const void* vtbl;                   // 00
    BSTArray<Content>* array;           // 08
};
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" Content* BSPlatform_BSUserContent_assign(Content* self, const Content* other);  // 14125f640: assignment
extern "C" void BSTArray_resize_c2580(BSTArray<Content>* self, unsigned size);  // 1412c2580: removes what is behind the first `size` items
extern "C" unsigned BSTArray_AppendAndInitElement(BSTArray<Content>* self, const Content* item);  // 140585a50: adds a copy
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned newCapacity, unsigned itemSize);  // 140ce0c10: grows

extern "C" bool sub_1412c1b50(const BSTArray<Content>* from, BSTArray<Content>* to) {
    if (to->size >= from->size) {
        unsigned index = 0;
        const Content* last = from->data + from->size;
        for (const Content* item = from->data; item != last; ++item)
            BSPlatform_BSUserContent_assign(&to->data[index++], item);
        BSTArray_resize_c2580(to, from->size);
        return true;
    }
    if (to->capacity < from->size) {
        AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, to};
        if (!BSTArrayBase_SetAllocSize(&to->size, &allocator, to->capacity, from->size, sizeof(Content)))
            return false;
    }
    unsigned oldSize = to->size;
    unsigned index = 0;
    const Content* last = from->data + from->size;
    for (const Content* item = from->data; item != last; ++item) {
        if (index < oldSize)
            BSPlatform_BSUserContent_assign(&to->data[index++], item);
        else
            BSTArray_AppendAndInitElement(to, item);
    }
    return true;
}
