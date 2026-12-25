// name: GArray<GASValue>::Resize_140d50d30  // src: GUESS (confidence: high) (destroys the values that fall away and sets new ones to undefined)
// Changes the number of values of the array.
#include "gfx_array.h"
#include "gfx_fn_call.h"

extern "C" void GArrayDataBase_GASValue_Reserve_50560(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d50560: Reserve

extern "C" void sub_140d50d30(gfx::ArrayData* self, size_t size) {
    const size_t oldSize = self->size;
    gfx::ResizeArrayAndDestroy<gfx::Value>(self, self, size, GArrayDataBase_GASValue_Reserve_50560, GASValue_dtor);
    for (size_t i = oldSize; i < size; ++i)
        ((gfx::Value*)self->items)[i].type = gfx::kUndefined;
}
