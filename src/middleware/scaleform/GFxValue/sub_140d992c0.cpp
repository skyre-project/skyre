// name: GArray::Resize_140d992c0  // src: GUESS (confidence: medium) (the same shape as the other Resize functions, items of 0x20 bytes)
// Changes the number of items. Those that fall away release what they hold, new ones are empty.
#include "gfx_array.h"
#include "gfx_object.h"

namespace {
struct Item {
    void* unk00;                        // 00
    void* unk08;                        // 08
    gfx::ImageDesc* resource;           // 10  src: GUESS (confidence: low) (an object with a reference count)
    void* unk18;                        // 18
};
static_assert(sizeof(Item) == 0x20 && offsetof(Item, resource) == 0x10, "layout");
}  // namespace

extern "C" void GArrayDataBase_GRangeData_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d99140: Reserve

extern "C" void sub_140d992c0(gfx::ArrayData* self, size_t size) {
    const size_t oldSize = self->size;
    gfx::ResizeArrayAndDestroy<Item>(self, self, size, GArrayDataBase_GRangeData_Reserve, [](Item* item) { gfx::ReleaseLocal(item->resource); });
    for (size_t i = oldSize; i < size; ++i)
        ((Item*)self->items)[i] = Item();
}
