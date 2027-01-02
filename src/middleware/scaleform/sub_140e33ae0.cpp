// name: GArrayData<GFxTextLineBuffer::Line *, GAllocatorLH<GFxTextLineBuffer::Line *, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GFxTextLineBuffer::Line *,GAllocatorLH<GFxTextLineBuffer::Line *,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e33ae0 -- set logical size {size@+8, cap@+0x10}: shrink to fit when below half capacity, grow by 25% when at/over capacity.
#include "gfx_array.h"
#include "types/Struct_140e339a0.h"

extern "C" void GArrayDataBase_Reserve_339a0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e339a0: GArrayDataBase::Reserve

extern "C" void sub_140e33ae0(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_339a0); }
