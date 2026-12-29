// name: CopyPlatformEntries  // src: GUESS (confidence: medium) (copies an array of two numbers and two texts each; Bethesda.net content records hold two such lists)
// sub_1405ac640: makes `to` a copy of `from`, entry by entry. Returns false if there was no memory for the larger array.
#include "bs_string_raw.h"
#include "bst_array_push.h"

namespace {
// Struct_1405ac640_entry: src: SHAPE
struct Struct_1405ac640_entry {
    int unk00;                          // 00
    int unk04;                          // 04
    BSStringRaw unk08;                  // 08
    BSStringRaw unk18;                  // 18
};
static_assert(sizeof(Struct_1405ac640_entry) == 0x28, "Struct_1405ac640_entry layout");

using Entry = Struct_1405ac640_entry;
using EntryArray = clib::BSTArray<Struct_1405ac640_entry>;
}  // namespace

extern "C" bool BSTArrayBase_SetAllocSize(unsigned int* size, void* functor, unsigned int capacity, unsigned int count, int elementSize);  // 140ce0c10: BSTArrayBase::Reserve
extern "C" bool BSTArrayHeapAllocator_Allocate(EntryArray* array, unsigned int count, int elementSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(EntryArray* array, unsigned int count, unsigned int numFront, unsigned int gap, unsigned int numBack, int elementSize);  // 140ce0d50: the same for an array that has a block
extern "C" Entry* BSPlatform_ContentId_assign(Entry* to, const Entry* from);  // 14058ef50: the copy assignment of an entry
extern "C" unsigned int BSTArray_BSPlatform_ContentId_push_back(EntryArray* array, const Entry* entry);  // 14058f0e0: push_back
extern "C" Entry* BSPlatform_ContentId_ctor_5ac80(Entry* self);  // 14125ac80: the constructor of an empty entry
extern "C" void BSPlatform_ContentId_dtor(Entry* self);  // 14125ad10: its destructor

namespace {
__forceinline void Copy(Entry& to, const Entry& from) {
    to.unk00 = from.unk00;
    to.unk04 = from.unk04;
    BSString_Set_0d710(&to.unk08, BSStringRaw::OrEmpty(from.unk08.data), 0);
    BSString_Set_0d710(&to.unk18, BSStringRaw::OrEmpty(from.unk18.data), 0);
}

__forceinline void ConstructEntries(Entry* entry, unsigned int count) {
    for (; count != 0; --count) BSPlatform_ContentId_ctor_5ac80(entry++);
}

__forceinline void DestroyEntries(Entry* entry, unsigned int count) {
    for (; count != 0; --count) BSPlatform_ContentId_dtor(entry++);
}

__forceinline void Resize(EntryArray& array, unsigned int newSize) {
    const unsigned int oldSize = array.size;  // src: GUESS (high)
    if (newSize != 0 && newSize == oldSize) return;
    if (newSize == 0) {
        if (array.items) DestroyEntries(array.items, oldSize);
    } else if (newSize > array.capacity) {
        const bool grown = array.capacity ? BSTArrayHeapAllocator_Reallocate(&array, newSize, oldSize, 0, 0, sizeof(Entry)) : BSTArrayHeapAllocator_Allocate(&array, newSize, sizeof(Entry));  // src: GUESS (high)
        if (!grown) return;
        ConstructEntries(array.items + array.size, newSize - array.size);
    } else if (newSize < oldSize) {
        DestroyEntries(array.items + newSize, oldSize - newSize);
    } else {
        ConstructEntries(array.items + oldSize, newSize - oldSize);
    }
    array.size = newSize;
}

__forceinline bool Reserve(EntryArray& array, unsigned int count) {
    if (array.capacity >= count) return true;
    bstarray::AllocatorFunctor functor(vtbl_1417e16e8, &array);  // src: GUESS (high)
    return BSTArrayBase_SetAllocSize(&array.size, &functor, array.capacity, count, sizeof(Entry));
}
}  // namespace

extern "C" bool sub_1405ac640(const EntryArray* from /* src: GUESS (high) */, EntryArray* to /* src: GUESS (high) */) {
    if (to->size >= from->size) {
        unsigned int index = 0;  // src: GUESS (high)
        const Entry* end = from->items + from->size;  // src: GUESS (high)
        for (const Entry* entry = from->items; entry != end; ++entry) Copy(to->items[index++], *entry);
        Resize(*to, from->size);
        return true;
    }

    if (!Reserve(*to, from->size)) return false;
    const unsigned int oldSize = to->size;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    const Entry* end = from->items + from->size;  // src: GUESS (high)
    for (const Entry* entry = from->items; entry != end; ++entry) {
        if (index < oldSize)
            BSPlatform_ContentId_assign(&to->items[index++], entry);
        else
            BSTArray_BSPlatform_ContentId_push_back(to, entry);
    }
    return true;
}
