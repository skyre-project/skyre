// name: BSTArray::erase  // src: GUESS (confidence: high) (removes items with content data and a string and closes the gap)
// Removes `count` items from index `first` on. The block keeps its size.
#include "bs_bethesda_platform.h"

struct Item {
    ContentData content;                // 00
    void* unk28;                        // 28
    BSString name;                      // 30
};
static_assert(sizeof(Item) == 0x40, "Item layout");

static __forceinline void DestroyItems(Item* item, unsigned count) {
    for (; count != 0; --count, ++item) {
        FreeBlockAndNull(&item->name);
        BSPlatform_ContentId_dtor(&item->content);
    }
}

extern "C" void sub_14127a910(BSTArray<Item>* self, unsigned first, unsigned count) {
    if (count == self->size) {
        if (self->data) {
            DestroyItems(self->data, self->size);
            self->size = 0;
        }
        return;
    }
    DestroyItems(self->data + first, count);
    BSTArrayBase_MoveItems(&self->size, self->data, first, first + count, self->size - first - count, sizeof(Item));
    self->size -= count;
}
