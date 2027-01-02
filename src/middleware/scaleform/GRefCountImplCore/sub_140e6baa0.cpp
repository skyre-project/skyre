// name: GArrayData<GColor, GAllocatorGH<GColor, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GColor,GAllocatorGH<GColor,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e6baa0 -- set the logical size (+8) of a growable array (capacity at +0x10): shrinks (re-pack to `n`) when n is
// below half capacity, grows to n + n/4 when n reaches capacity, otherwise just stores the new size.
#include "gfx_array.h"
#include "skd_ints.h"
#include "types/Struct_140e6ba00.h"

extern "C" void GArrayDataBase_Reserve_6ba00(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e6ba00: GArrayDataBase::Reserve

extern "C" void sub_140e6baa0(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_6ba00); }
