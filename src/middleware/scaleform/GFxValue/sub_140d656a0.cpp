// name: GArrayData::Resize  // src: GUESS (confidence: high) (the same function as for GArrayData<GFxBatchPackageData::GlyphVerifier>; this array knows the owner of its heap)
#include "gfx_array.h"

namespace {
struct OwnedArray {
    gfx::ArrayData data;                // 00
    void* heapOwner;                    // 18
};
}  // namespace

extern "C" void GArrayDataBase_GPtr_GFxASCharacter_Reserve_65440(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d65440: GArrayDataBase::Reserve

extern "C" void sub_140d656a0(OwnedArray* self, size_t size) {
    gfx::ResizeArray(&self->data, self->heapOwner, size, GArrayDataBase_GPtr_GFxASCharacter_Reserve_65440);
}
