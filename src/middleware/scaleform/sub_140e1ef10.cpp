// name: GArrayData<GFxFontData::AdvanceEntry,GAllocatorLH<GFxFontData::AdvanceEntry,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
#include "gfx_array.h"
#include "types/Struct_140e1ed30.h"

extern "C" void GArrayDataBase_GFxFontData_AdvanceEntry_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e1ed30: GArrayDataBase::Reserve

extern "C" void sub_140e1ef10(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_GFxFontData_AdvanceEntry_Reserve); }
