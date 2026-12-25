// name: GFxFontCompactor::EndFont  // src: SCALEFORM_SDK (GFxFontCompactor.h declares void EndFont(); the members GlyphInfoTable, KerningTable and their types; matched by what it does: writes the glyph info table and the sorted kerning table after the glyphs; confidence: medium)
// sub_140e7ddc0: Ends the packing of a font: writes the table of glyph infos (code, advance, offset of the glyph: 8 bytes each), then
// sorts the kerning pairs and writes their number and the pairs (two codes and the adjustment: 6 bytes each).
#include "gfx_paged_array.h"
#include <stddef.h>

namespace {

using ByteStream = gfx::PagedArray<unsigned char, 12>;  // pages of 4 KB

struct GlyphInfoType {  // GFxFontCompactor::GlyphInfoType  // src: SCALEFORM_SDK (member names)
    unsigned short GlyphCode;           // 00
    short AdvanceX;                     // 02
    unsigned GlobalOffset;              // 04
};
struct KerningPairType {  // GFxFontCompactor::KerningPairType  // src: SCALEFORM_SDK (member names)
    unsigned short Char1, Char2;        // 00
    int Adjustment;                     // 04
};
static_assert(sizeof(GlyphInfoType) == 8 && sizeof(KerningPairType) == 8, "layout");

struct FontCompactor {  // GFxFontCompactor  // src: SCALEFORM_SDK (member names)
    char unk00[0x10];                                  // 00
    ByteStream* Encoder;                               // 10  GFxPathDataEncoder (its Data)
    char unk18[0x80];                                  // 18
    gfx::PagedArray<GlyphInfoType, 6> GlyphInfoTable;  // 98
    gfx::PagedArray<KerningPairType, 6> KerningTable;  // B8
};
static_assert(offsetof(FontCompactor, GlyphInfoTable) == 0x98 && offsetof(FontCompactor, KerningTable) == 0xB8, "GFxFontCompactor layout");

}  // namespace

extern "C" void GArrayPagedBase_allocatePage_81170(ByteStream* stream, unsigned long long page);  // 140e81170: makes a page of the stream
extern "C" unsigned GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt30(ByteStream** data, unsigned value);  // 140e80c30: GFxPathDataEncoder::WriteUInt30
// G_QuickSortSliced of the kerning pairs with a less function
extern "C" void Scaleform_Alg_QuickSortSliced_ArrayPaged_KerningPairType_6_Less(gfx::PagedArray<KerningPairType, 6>* array, size_t start, size_t end,
                                                                                bool (*less)(const KerningPairType& a, const KerningPairType& b));
extern "C" bool KerningPairLess(const KerningPairType& a, const KerningPairType& b);  // 140e81450: by Char1, then Char2

extern "C" void sub_140e7ddc0(FontCompactor* self) {
    const auto put = [self](int byte) { self->Encoder->Append((unsigned char)byte, GArrayPagedBase_allocatePage_81170); };
    for (unsigned i = 0; i < self->GlyphInfoTable.size; ++i) {
        const GlyphInfoType& info = self->GlyphInfoTable[i];
        const unsigned code = info.GlyphCode;
        put(code);
        put(code >> 8);
        const int advance = info.AdvanceX;
        put(advance);
        put(advance >> 8);
        const unsigned offset = info.GlobalOffset;
        put(offset);
        put(offset >> 8);
        put(offset >> 16);
        put(offset >> 24);
    }
    Scaleform_Alg_QuickSortSliced_ArrayPaged_KerningPairType_6_Less(&self->KerningTable, 0, self->KerningTable.size, KerningPairLess);
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt30(&self->Encoder, (unsigned)self->KerningTable.size);
    for (unsigned i = 0; i < self->KerningTable.size; ++i) {
        const KerningPairType& pair = self->KerningTable[i];
        const unsigned char1 = pair.Char1;
        put(char1);
        put(char1 >> 8);
        const unsigned char2 = pair.Char2;
        put(char2);
        put(char2 >> 8);
        const int adjustment = pair.Adjustment;
        put(adjustment);
        put(adjustment >> 8);
    }
}
