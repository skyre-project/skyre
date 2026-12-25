// name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (the items are 0x50 bytes long and hold a content, a name and one more member)
// Destroys the array and its items.
#include "bs_bethesda_platform.h"

struct Item {
    void* unk00;                        // 00
    ContentData content;                // 08
    void* name;                         // 30  BSFixedString
    char unk38[0x18];                   // 38
};
static_assert(sizeof(Item) == 0x50, "Item layout");
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10: destructors of the members
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0: destructors of the array's base classes
extern "C" void BSTArrayHeapAllocator_dtor(void* array);  // 140ce0f30

extern "C" void sub_1412816b0(BSTArray<Item>* self) {
    ClearArray<Item>(self, [](Item* item) {
        FreeBlockAndNull_Member08(item->unk38);
        BSFixedString_Release(&item->name);
        BSPlatform_ContentId_dtor(&item->content);
    });
    BSTArrayBase_dtor_e0ca0(&self->size);
    BSTArrayHeapAllocator_dtor(self);
}
