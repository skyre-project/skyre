// name: GArrayData<GASObject *, GAllocatorGH<GASObject *, 2>, GArrayDefaultPolicy>::PushBack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.632, 1 matched callees agree; declared void GArrayData<GASObject *,GAllocatorGH<GASObject *,2>,GArrayDefaultPolicy>::PushBack(GASObject * const &))
// Appends a pointer.
#include "gfx_array.h"

extern "C" void GArrayDataBase_Reserve_ce1f0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140dce1f0: Reserve

extern "C" void sub_140dcdcc0(gfx::ArrayData* self, void* const* object) {
    gfx::ResizeArray(self, self, self->size + 1, GArrayDataBase_Reserve_ce1f0);
    ((void**)self->items)[self->size - 1] = *object;
}
