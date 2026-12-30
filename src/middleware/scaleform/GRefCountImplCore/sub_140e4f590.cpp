// name: GFxTextDocView::OnMakeLineNumbers_140e4f590  // src: GUESS (confidence: low) (stores whether bit 8 of the argument is set, plus 1, as the byte at +0x1C8)
// sub_140e4f590 -- stores (bit 8 of flagsIn) + 1 as the byte at +0x1c8 (and returns it, like retail's al).
#include "types/GFxTextDocView.h"
extern "C" unsigned char sub_140e4f590(GFxTextDocView* self, unsigned flagsIn /* src: GUESS (medium) */) {
    unsigned char v = (unsigned char)(((flagsIn >> 8) & 1) + 1);
    self->RTFlags = v;
    return v;
}
