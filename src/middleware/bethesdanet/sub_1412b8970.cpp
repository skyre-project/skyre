// name: BSTArray::AddUnique  // src: GUESS (confidence: low) (puts a name into an array of texts unless it is there already, in any case)
// Finds a name in the array and returns its index; upper and lower case are the same. A name that is missing is added at the end.
#include <string.h>
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct AllocatorFunctor {
    const void* vtbl;                   // 00
    BSTArray<BSString>* array;          // 08
};
constexpr unsigned kNoIndex = ~0u;
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: adds an item

static __forceinline unsigned Find(const BSTArray<BSString>* array, const BSString* name) {
    unsigned size = array->size;
    for (unsigned i = 0; i < size; ++i) {
        if (_stricmp(TextOf(array->data[i].text), TextOf(name->text)) == 0)
            return i;
    }
    return kNoIndex;
}

extern "C" unsigned sub_1412b8970(BSTArray<BSString>* self, const BSString* name) {
    unsigned index = Find(self, name);
    if (index != kNoIndex)
        return index;
    AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, self};
    index = BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, sizeof(BSString));
    if (index == kNoIndex)
        return index;
    BSString* added = &self->data[index];
    added->text = nullptr;
    added->length = 0;
    added->capacity = 0;
    BSString_Set_0d710(added, TextOf(name->text), 0);
    return index;
}
