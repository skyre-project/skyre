// name: GFxFontData::GetTextureGlyphData  // src: SCALEFORM_SDK (slot 1 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1b260 -- returns the qword at +0x28.
#include "types/GFxFontData.h"
#include "types/GFxTextureGlyphData.h"
extern "C" GFxTextureGlyphData* sub_140e1b260(GFxFontData* self) { return self->pTextureGlyphData; }
