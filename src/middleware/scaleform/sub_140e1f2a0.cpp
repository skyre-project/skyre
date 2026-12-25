// name: GFxFontDataCompactedGfx::SetTextureGlyphData  // src: SCALEFORM_SDK (slot 2 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// Replaces the glyphs that were rendered to textures beforehand.
#include "types/GFxTextureGlyphData.h"
#include "types/GFxFontDataCompactedGfx.h"
#include "gfx_object.h"

extern "C" void sub_140e1f2a0(GFxFontDataCompactedGfx* self, GFxTextureGlyphData* glyphs) {
    if (glyphs)
        ++glyphs->RefCount;  // the reference count
    gfx::ReleaseLocal(self->pTextureGlyphData);
    self->pTextureGlyphData = glyphs;
}
