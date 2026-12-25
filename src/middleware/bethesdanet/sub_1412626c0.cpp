// name: BSTArray::CopyTo  // src: GUESS (confidence: medium) (makes the second array equal to the first one, item by item)
// Copies all numbers into another array, which grows or shrinks to the same size. Returns false if it cannot grow.
#include "bs_game_types.h"
#include "global_names.h"  // global names

using Numbers = BSTArray<unsigned>;
struct AllocatorFunctor {
    const void* vtbl;                   // 00
    Numbers* array;                     // 08
};
constexpr unsigned kNoIndex = ~0u;
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: adds an item
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned newCapacity, unsigned itemSize);  // 140ce0c10: grows
extern "C" bool BSTArrayHeapAllocator_Allocate(Numbers* array, unsigned capacity, unsigned itemSize);  // 140ce0cd0: the first block
extern "C" bool BSTArrayHeapAllocator_Reallocate(Numbers* array, unsigned capacity, unsigned front, unsigned gap, unsigned tail, unsigned itemSize);  // 140ce0d50: a larger block

static __forceinline void Resize(Numbers* array, unsigned size) {
    if (size != 0 && size != array->size && size > array->capacity) {
        bool hasRoom = array->capacity ? BSTArrayHeapAllocator_Reallocate(array, size, array->size, 0, 0, sizeof(unsigned)) : BSTArrayHeapAllocator_Allocate(array, size, sizeof(unsigned));
        if (!hasRoom)
            return;
    }
    array->size = size;
}

static __forceinline void Add(Numbers* array, unsigned number) {
    AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, array};
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, sizeof(unsigned));
    if (index != kNoIndex)
        array->data[index] = number;
}

extern "C" bool sub_1412626c0(const Numbers* from, Numbers* to) {
    if (to->size >= from->size) {
        unsigned size = from->size;
        for (unsigned i = 0; i < size; ++i)
            to->data[i] = from->data[i];
        Resize(to, from->size);
        return true;
    }
    if (to->capacity < from->size) {
        AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, to};
        if (!BSTArrayBase_SetAllocSize(&to->size, &allocator, to->capacity, from->size, sizeof(unsigned)))
            return false;
    }
    unsigned oldSize = to->size;
    unsigned index = 0;
    const unsigned* last = from->data + from->size;
    for (const unsigned* number = from->data; number != last; ++number) {
        if (index < oldSize)
            to->data[index++] = *number;
        else
            Add(to, *number);
    }
    return true;
}
