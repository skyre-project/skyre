// name: GFxFontData::~GFxFontData  // src: GUESS (confidence: high) (sets the vtable of GFxFontData, releases the glyphs, the code table and the kerning pairs, then the part of GFxFont)
// Destroys a font.
#include "gfx_hash.h"
#include "gfx_object.h"
#include "types/GFxFontData.h"
#include "global_names.h"

extern "C" const void* DAT_141a3df30[];  // vtable of GFxFontData
extern "C" const void* DAT_141a3de90[];  // and of GFxFont

extern "C" void GArrayDataBase_GPtr_GFxShapeBase_Resize(void** glyphs, size_t count);  // 140e1ef90: Resize, which releases the glyphs that go
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0: releases it

extern "C" void sub_140e18110(GFxFontData* self) {
    constexpr size_t kCodeEntrySize = 0x10;  // character and glyph
    constexpr size_t kKerningEntrySize = 0x18;  // two characters and a distance
    self->__vftable = DAT_141a3df30;
    GArrayDataBase_GPtr_GFxShapeBase_Resize(&self->Glyphs, 0);
    if (self->Name) {
        gfx::Free(self->Name);
        self->Name = nullptr;
    }

    gfx::FreeHashTable<kKerningEntrySize>(&self->KerningPairs);
    gfx::Free(self->AdvanceTable);
    gfx::FreeHashTable<kCodeEntrySize>(&self->CodeTable);
    void** glyphs = (void**)self->Glyphs;
    for (size_t i = (size_t)self->Glyphs_Size; i != 0; --i) {
        if (glyphs[i - 1])
            GFxResource_Release_2b2b0(glyphs[i - 1]);
    }
    gfx::Free(self->Glyphs);

    gfx::ReleaseLocal(self->pTextureGlyphData);
    self->__vftable = GFxFont_vftable;
    GRefCountImplCore_dtor_f3100(self);
}
