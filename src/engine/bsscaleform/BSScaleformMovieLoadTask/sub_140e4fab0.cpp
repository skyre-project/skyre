// name: GDocView::SetAutoSizeX  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::SetAutoSizeX; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 27)
// sub_140e4fab0: sets bit 0 at +0x1C6 and bit 1 at +0x1C8 if bit 0 of +0x1C6 is clear.
#include "types/GFxTextDocView.h"
#include <stdint.h>

extern "C" void sub_140e4fab0(GFxTextDocView* self /* src: GUESS (medium) */) {
    uint8_t flags = static_cast<uint8_t>((char)self->Flags);  // src: GUESS (high)
    if ((flags & 1) == 0) {
        *(char*)&self->RTFlags |= 2;
        self->Flags = static_cast<char>(flags | 1);
    }
}
