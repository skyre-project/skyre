// name: GDocView::ClearWordWrap  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::ClearWordWrap; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 27)
// Clears flag 0x8 at +0x1C6 and sets flag 0x2 at +0x1C8 if flag 0x8 was set.
#include "types/Struct_140e4b740.h"
extern "C" unsigned char sub_140e48b10(Struct_140e4b740* self) {
    unsigned char v = self->layoutFlags;
    if ((v & 8) != 0) {
        v &= ~8u;
        self->dirtyFlags |= 2u;
        self->layoutFlags = v;
    }
    return v;
}
