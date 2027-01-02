// name: GArrayDataBase<GRenderer::BlendType>::Resize  // src: GUESS (confidence: medium) (sets the size and makes the block larger or smaller)
// sub_14118f960: set vector-like size (+0x8) to rdx, reserving via sub_14118f880 when growing past cap or shrinking below cap/2.
#include "gfx_array.h"

extern "C" void GArrayDataBase_GRenderer_BlendType_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 14118f880: GArrayDataBase::Reserve

extern "C" void sub_14118f960(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_GRenderer_BlendType_Reserve); }
