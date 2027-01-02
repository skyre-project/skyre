// name: GArrayData<unsigned long, GAllocatorGH<unsigned long, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<unsigned long,GAllocatorGH<unsigned long,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
#include "gfx_array.h"

extern "C" void GArrayDataBase_Reserve_f66d0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140df66d0: GArrayDataBase::Reserve

extern "C" void sub_140df6770(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_f66d0); }
