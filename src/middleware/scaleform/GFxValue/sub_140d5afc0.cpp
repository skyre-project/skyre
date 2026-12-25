// name: GArray<GASValue>::operator=  // src: GUESS (confidence: high) (makes the array as long as the other one and assigns each GASValue)
// Makes the array a copy of another one.
#include "gfx_array.h"
#include "gfx_fn_call.h"

extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(gfx::ArrayData* self, void* heapOwner, size_t size);  // 140d65850: the new size without preparing new items

extern "C" gfx::ArrayData* sub_140d5afc0(gfx::ArrayData* self, const gfx::ArrayData* other) {
    const size_t oldSize = self->size;
    const size_t size = other->size;
    GArrayDataBase_GASValue_ResizeNoConstruct(self, self, size);
    for (size_t i = oldSize; i < size; ++i)
        ((gfx::Value*)self->items)[i].type = gfx::kUndefined;
    for (size_t i = 0; i < self->size; ++i)
        GASValue_assign(&((gfx::Value*)self->items)[i], &((const gfx::Value*)other->items)[i]);
    return self;
}
