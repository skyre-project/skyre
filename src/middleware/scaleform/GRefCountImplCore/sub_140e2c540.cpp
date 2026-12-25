// name: GTessellator::~GTessellator_140e2c540  // src: GUESS (confidence: low) (frees the pages of five paged arrays; the object around it makes meshes from shapes)
// Frees the memory of an object that makes triangles out of shapes: five arrays that consist of pages.
#include "gfx_paged_array.h"

namespace {
using Pages = gfx::PagedArray<char, 0>;  // the kind of the items does not matter here
struct Tessellator {
    char unk00[0x18];                   // 00
    Pages unk18;                        // 18
    Pages unk38;                        // 38
    Pages unk58;                        // 58
    Pages unk78;                        // 78
    Pages unk98;                        // 98
};
static_assert(offsetof(Tessellator, unk58) == 0x58 && offsetof(Tessellator, unk98) == 0x98, "layout");
}  // namespace

extern "C" void GArrayPagedBase_ClearAndRelease_2c310(Pages* array);  // 140e2c310: GArrayPagedBase::ClearAndRelease

extern "C" void sub_140e2c540(Tessellator* self) {
    gfx::ReleasePages(&self->unk98);
    gfx::ReleasePages(&self->unk78);
    gfx::ReleasePages(&self->unk58);
    GArrayPagedBase_ClearAndRelease_2c310(&self->unk38);
    GArrayPagedBase_ClearAndRelease_2c310(&self->unk18);
}
