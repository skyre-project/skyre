// name: GArrayData::Resize  // src: GUESS (confidence: high) (the same function as GArrayData<GFxBatchPackageData::GlyphVerifier>::Resize for another element type)
#include "gfx_array.h"

extern "C" void sub_140deb1c0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // GArrayDataBase::Reserve

extern "C" void sub_140e5f940(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, sub_140deb1c0); }
