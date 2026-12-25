// name: GFxFontData::SetTextureGlyphData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756; declared void GFxFontData::SetTextureGlyphData(GFxTextureGlyphData *))
// Replaces the glyphs that were rendered to textures beforehand.
#include "types/GFxFontData.h"
#include "types/GFxTextureGlyphData.h"
#include "gfx_object.h"

extern "C" void sub_140e1f260(GFxFontData* self, GFxTextureGlyphData* glyphs) {
    if (glyphs)
        ++glyphs->RefCount;  // the reference count
    gfx::ReleaseLocal(self->pTextureGlyphData);
    self->pTextureGlyphData = glyphs;
}
