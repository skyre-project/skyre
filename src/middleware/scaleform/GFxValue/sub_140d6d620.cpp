// name: GArrayData<GASValue *,GAllocatorLH<GASValue *,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Vector-style resize: reserve (grow with n + n/4, or shrink to n) when needed, then store new size at +8.
#include "gfx_array.h"
#include <windows.h>

extern "C" void GArrayDataBase_Reserve_6d440(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d6d440: GArrayDataBase::Reserve

extern "C" void sub_140d6d620(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_6d440); }
