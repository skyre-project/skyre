// name: GArrayData<...>::Resize_140e7aaf0  // src: GUESS (confidence: high) (the Resize of an array of items of 38 bytes that own a block of memory)
// Changes the number of items; those that fall away free their memory.
#include "gfx_array.h"

namespace {
struct Item {
    char unk00[0x18];                   // 00
    void* data;                         // 18
    char unk20[0x18];                   // 20
};
static_assert(offsetof(Item, data) == 0x18 && sizeof(Item) == 0x38, "layout");
}  // namespace

extern "C" void GArrayDataBase_GFxFillStyle_Reserve_7a880(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e7a880: Reserve

extern "C" void sub_140e7aaf0(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeArrayAndDestroy<Item>(self, heapOwner, size, GArrayDataBase_GFxFillStyle_Reserve_7a880, [](Item* item) { gfx::Free(item->data); });
}
