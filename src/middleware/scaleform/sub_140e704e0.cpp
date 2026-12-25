// name: GArrayData<GFxBatchPackageData::GlyphVerifier, GAllocatorLH<GFxBatchPackageData::GlyphVerifier, 194>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806; declared void GArrayData<GFxBatchPackageData::GlyphVerifier,GAllocatorLH<GFxBatchPackageData::GlyphVerifier,194>,GArrayDefaultPolicy>::Resize(unsigned __int64))
#include "gfx_array.h"

extern "C" void GArrayDataBase_Reserve_703a0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e703a0: GArrayDataBase::Reserve

extern "C" void sub_140e704e0(gfx::ArrayData* self, size_t size) { gfx::ResizeArray(self, self, size, GArrayDataBase_Reserve_703a0); }
