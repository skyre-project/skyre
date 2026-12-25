// gfx_font_compactor.h -- GFxFontCompactor of Scaleform GFx packs the glyphs of a font into one run of bytes.
// Names: src: SCALEFORM_SDK (GFxFontCompactor.h), the offsets as the functions use them
#pragma once
#include "gfx_hash.h"
#include "gfx_paged_array.h"

extern "C" void GHashSet_UInt16_Add(void** table, void* heapOwner, const unsigned short* key);  // 140e7c510: GHashSet<UInt16>::Add

namespace {

struct GlyphInfo {              // GFxFontCompactor::GlyphInfoType
    unsigned short glyphCode;   // 00
    short advanceX;             // 02
    unsigned globalOffset;      // 04
};

struct FontCompactor {                                   // GFxFontCompactor
    char unk00[0x90];                                    // 00
    void* glyphCodes;                                    // 90  GHashSet<UInt16>
    gfx::PagedArray<GlyphInfo, 6> glyphInfoTable;        // 98

    __forceinline void AddGlyphCode(unsigned short glyphCode) {
        using Entry = gfx::CachedEntry<unsigned short>;
        const long long index = gfx::FindCached<Entry>((gfx::HashTable*)glyphCodes, gfx::FixedSizeHash(&glyphCode, sizeof(glyphCode)),
                                                       [=](const Entry& entry) { return entry.key == glyphCode; });
        if (index < 0)
            GHashSet_UInt16_Add(&glyphCodes, &glyphCodes, &glyphCode);
    }
};
static_assert(sizeof(GlyphInfo) == 0x08 && offsetof(FontCompactor, glyphInfoTable) == 0x98, "GFxFontCompactor layout");

}  // namespace
