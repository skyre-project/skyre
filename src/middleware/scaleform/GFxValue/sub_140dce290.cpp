// name: GArrayData<GASObject *, GAllocatorGH<GASObject *, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GASObject *,GAllocatorGH<GASObject *,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Resize-with-capacity helper: grow to n+n/4 or shrink to n as needed, then store the new size at +8.
#include "gfx_array.h"

extern "C" void GArrayDataBase_Reserve_ce1f0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140dce1f0: GArrayDataBase::Reserve

extern "C" void sub_140dce290(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_ce1f0); }
