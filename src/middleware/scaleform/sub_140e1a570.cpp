// name: GFxFontDataCompactedSwf::GetGlyphHeight  // src: SCALEFORM_SDK (slot 11 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1a570: paged u32 read -> sub_140e1d530 fill -> scaled short-diff / int field; 1024.0f if index invalid
#include "types/GFxFontDataCompactedSwf.h"

namespace {
// Struct_140e1a570_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1a570_p {
    unsigned char _pad_0[0x18];
    void* pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a570_p) == 0x20, "Struct_140e1a570_p layout");
}
namespace {
struct Out {
    void* p;
    char pad[4];
    short s0, s1, s2, s3;
};
__forceinline unsigned int rd(char** t, unsigned int i) {
    return *(unsigned char*)(t[i >> 12] + (i & 0xfff));
}
}

extern "C" void GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(void* out, unsigned int v);  // 140e1d530

extern "C" float sub_140e1a570(GFxFontDataCompactedSwf* self, unsigned int glyphIndex) {
    if (glyphIndex == 0xFFFFFFFFu || glyphIndex >= self->glyphCount)
        return 1024.0f;
    unsigned int tableOffset = self->glyphTableOffset + 8 * glyphIndex + 4;
    Out o;
    o.p = self->fontBytes;
    char** t = (char**)((Struct_140e1a570_p*)o.p)->pages;
    unsigned int w = rd(t, tableOffset + 3);
    w = (w << 8) | rd(t, tableOffset + 2);
    w = (w << 8) | rd(t, tableOffset + 1);
    w = (w << 8) | rd(t, tableOffset);
    GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(&o, w);
    short minY, maxY;
    if (o.s0 >= o.s2 || (minY = o.s1, maxY = o.s3, o.s1 >= o.s3)) {
        maxY = 0;
        minY = 0;
    }
    int d = (int)maxY - (int)minY;
    unsigned int dv = self->unitsPerEm;
    return ((float)d * 1024.0f) / (float)dv;
}
