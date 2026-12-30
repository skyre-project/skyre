// name: GFxFontDataCompactedSwf::GetGlyphWidth  // src: SCALEFORM_SDK (slot 10 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e1ac20: paged-table lookup of a 4-byte record, decode via sub_140e1d530, return scaled float ratio (512.0 if index invalid).
#include "types/GFxFontDataCompactedSwf.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e1ac20_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1ac20_q {
    unsigned char _pad_0[0x18];
    void* pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1ac20_q) == 0x20, "Struct_140e1ac20_q layout");
}

extern "C" void GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(void* rec, unsigned int packed);  // 140e1d530

namespace {
struct Rec {
    long long q;
    unsigned int u;
    short s0, s1, s2, s3;
};

__forceinline unsigned int rd(char** t, unsigned int i) {
    return *(unsigned char*)(t[i >> 12] + (i & 0xfff));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140e1ac20(GFxFontDataCompactedSwf* self, unsigned int idx) {
    if (idx == 0xFFFFFFFFu || idx >= self->glyphCount)
        return 512.0f;

    Rec r;
    r.q = (long long)self->fontBytes;
    char** t = (char**)((Struct_140e1ac20_q*)r.q)->pages;
    unsigned int entryOffset = self->glyphTableOffset + idx * 8;

    unsigned int w = rd(t, entryOffset + 7);
    w = (w << 8) | rd(t, entryOffset + 6);
    w = (w << 8) | rd(t, entryOffset + 5);
    w = (w << 8) | rd(t, entryOffset + 4);
    GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(&r, w);

    short minX = r.s0;
    short maxX = r.s2;
    if (r.s0 >= r.s2 || r.s1 >= r.s3) {
        minX = 0;
        unsigned int h = rd(t, entryOffset + 3);
        h = (h << 8) | rd(t, entryOffset + 2);
        maxX = h;
    }
    return ((float)(maxX - minX) * 1024.0f) / (float)(long long)self->unitsPerEm;
}
