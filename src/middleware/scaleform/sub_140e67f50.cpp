// name: GArrayData<short,GAllocatorLH<short,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Vector-like resize: optional capacity reallocation via sub_140e679b0, then store size at +8.
#include "gfx_array.h"
#include "types/Struct_140e679b0.h"

extern "C" void GArrayDataBase_short_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e679b0: GArrayDataBase::Reserve

extern "C" void sub_140e67f50(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_short_Reserve); }
