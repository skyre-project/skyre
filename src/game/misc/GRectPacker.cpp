// GRectPacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GRectPacker.h
#include "types/GRectPacker.h"
#include <new>

// sub_140e84800  name: GRectPacker::GRectPacker  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GRectPacker::GRectPacker: sets the size to 0x400 by 0x400 and the page arrays to empty; the glyph packer constructs its member with it)
// Starts with textures of 1024 by 1024 and nothing to pack.
void* GRectPacker::Construct_140e84800() {
    SKD_FN(140e84800);
    return new (this) GRectPacker;
}
