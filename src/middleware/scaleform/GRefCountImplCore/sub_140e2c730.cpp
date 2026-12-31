// name: GVClass_141a3ebc8::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3ebc8, a class whose name is not known)
#include "gfx_glyph_packer.h"

extern "C" GFxFontGlyphPacker* sub_140e2c730(GFxFontGlyphPacker* self, unsigned flags) {
    gfx::DestroyGlyphPacker(self);
    gfx::FinishDelete(self, flags, sizeof(GFxFontGlyphPacker));
    return self;
}
