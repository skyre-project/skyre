// name: GArrayBase<GArrayData<GASValue, GAllocatorLH<GASValue, 323>, GArrayDefaultPolicy> >::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733, 1 matched callees agree; declared GArrayBase<GArrayData<GASValue,GAllocatorLH<GASValue,323>,GArrayDefaultPolicy> > const & GArrayBase<GArrayData<GASValue,GAllocatorLH<GASValue,323>,GArrayDefaultPolicy> >::operator=(GArrayBase<GArrayData<GASValue,GAllocatorLH<GASValue,323>,GArrayDefaultPolicy> > const &))
// Makes the array a copy of another one.
#include "gfx_array.h"
#include "gfx_fn_call.h"

extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GArrayDataBase_GASValue_Resize_36f90(gfx::ArrayData* self, void* heapOwner, size_t size);  // 140d36f90: the new size without preparing new items

extern "C" gfx::ArrayData* sub_140d30b60(gfx::ArrayData* self, const gfx::ArrayData* other) {
    const size_t oldSize = self->size;
    const size_t size = other->size;
    GArrayDataBase_GASValue_Resize_36f90(self, self, size);
    for (size_t i = oldSize; i < size; ++i)
        ((gfx::Value*)self->items)[i].type = gfx::kUndefined;
    for (size_t i = 0; i < self->size; ++i)
        GASValue_assign(&((gfx::Value*)self->items)[i], &((const gfx::Value*)other->items)[i]);
    return self;
}
