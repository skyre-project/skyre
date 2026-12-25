// name: BSTArray<UserContent>::Insert  // src: GUESS (confidence: medium) (inserts a copy at an index; UserContent: how the callers of the item's copy constructor name it)
// sub_140585c10: puts a copy of a mod / creation record into an array at the given index; the records behind it move up.
#include "bst_array_push.h"

namespace {
// One record of the list of mods and creations; src: SHAPE (only its size is needed here)
struct Struct_140585c10_userContent {
    unsigned char unk00[0x2A8];
};
static_assert(sizeof(Struct_140585c10_userContent) == 0x2A8, "Struct_140585c10_userContent layout");
}

extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* destination, const void* source);  // 140584ba0: the record's copy constructor
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned int* size, void* functor, void* items, unsigned int capacity, unsigned int index, int elementSize);  // 140ce0ab0: BSTArrayBase::InsertUninitialized

extern "C" bool sub_140585c10(clib::BSTArray<Struct_140585c10_userContent>* array /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */, const Struct_140585c10_userContent* item /* src: GUESS (high) */) {
    bool inserted;  // src: GUESS (high)
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, array);
        inserted = BSTArrayBase_InsertUninitialized(&array->size, &functor, array->items, array->capacity, index, sizeof(Struct_140585c10_userContent));
    }
    if (inserted)
        BSPlatform_BSUserContent_ctor_84ba0(&array->items[index], item);
    return inserted;
}
