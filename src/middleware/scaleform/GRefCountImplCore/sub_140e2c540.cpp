// name: GRectPacker::~GRectPacker  // src: GUESS (confidence: medium) (frees the five paged arrays of the rectangle packer)
// Frees the lists of rectangles and areas.
#include "gfx_paged_array.h"
#include "types/GRectPacker.h"

extern "C" void GArrayPagedBase_ClearAndRelease_2c310(gfx::PagedArray<GRectPacker::RectType, 8>* array);  // 140e2c310: GArrayPagedBase::ClearAndRelease

extern "C" void sub_140e2c540(GRectPacker* self) {
    gfx::ReleasePages(&self->Failed);
    gfx::ReleasePages(&self->PackTree);
    gfx::ReleasePages(&self->Packs);
    GArrayPagedBase_ClearAndRelease_2c310(&self->PackedRects);
    GArrayPagedBase_ClearAndRelease_2c310(&self->SrcRects);
}
