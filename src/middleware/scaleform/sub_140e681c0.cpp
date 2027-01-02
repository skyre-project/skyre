// name: GArrayData<unsigned short,GAllocatorLH<unsigned short,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
#include "gfx_array.h"
#include "types/Struct_140e67a50.h"

extern "C" void GArrayDataBase_unsigned_short_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e67a50: GArrayDataBase::Reserve

extern "C" void sub_140e681c0(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_unsigned_short_Reserve); }
