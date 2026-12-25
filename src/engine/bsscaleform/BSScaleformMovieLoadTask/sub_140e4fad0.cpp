// name: GDocView::SetAutoSizeY  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::SetAutoSizeY; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 27)
// Sets bit 0x2 on byte fields at +0x1C6 and +0x1C8 if not already set at +0x1C6.
#include "types/GFxTextDocView.h"
extern "C" unsigned char sub_140e4fad0(GFxTextDocView* self) {
    unsigned char flagByte = self->Flags;  // src: GUESS (low)
    if ((flagByte & 2) == 0) {
        flagByte |= 2;
        self->RTFlags |= 2;
        self->Flags = flagByte;
    }
    return flagByte;  // src: GUESS (low)
}
