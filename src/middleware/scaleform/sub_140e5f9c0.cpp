// name: GArray<GString>::Resize_140e5f9c0  // src: GUESS (confidence: high) (releases the strings that fall away and makes new ones empty)
// Changes the number of strings of the array.
#include "gfx_array.h"

extern "C" void GString_ctor_fc9d0(gfx::String* self);  // 140cfc9d0: an empty GString
extern "C" void GArrayDataBase_Reserve_8_5f7a0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e5f7a0: Reserve

extern "C" void sub_140e5f9c0(gfx::ArrayData* self, size_t size) {
    const size_t oldSize = self->size;
    gfx::ResizeArrayAndDestroy<gfx::String>(self, self, size, GArrayDataBase_Reserve_8_5f7a0, [](gfx::String* text) { text->Release(); });
    if (size <= oldSize)
        return;
    auto* added = (gfx::String*)self->items + oldSize;
    for (size_t i = size - oldSize; i != 0; --i)
        GString_ctor_fc9d0(added++);
}
