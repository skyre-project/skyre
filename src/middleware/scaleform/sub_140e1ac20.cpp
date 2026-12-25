// name: GFxFontDataCompactedSwf::GetGlyphWidth  // src: SCALEFORM_SDK (slot 10 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e1ac20: paged-table lookup of a 4-byte record, decode via sub_140e1d530, return scaled float ratio (512.0 if index invalid).
#include "types/GFxFontDataCompactedSwf.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e1ac20_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1ac20_q {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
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

extern "C" float sub_140e1ac20(GFxFontDataCompactedSwf* self, unsigned int idx) {
    if (idx == 0xFFFFFFFFu || idx >= self->unk60)
        return 512.0f;

    Rec r;
    r.q = (long long)self->unk58;
    char** t = (char**)((Struct_140e1ac20_q*)r.q)->unk18;
    unsigned int v4 = self->unk64 + idx * 8;

    unsigned int w = rd(t, v4 + 7);
    w = (w << 8) | rd(t, v4 + 6);
    w = (w << 8) | rd(t, v4 + 5);
    w = (w << 8) | rd(t, v4 + 4);
    GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(&r, w);

    short v6 = r.s0;
    short v7 = r.s2;
    if (r.s0 >= r.s2 || r.s1 >= r.s3) {
        v6 = 0;
        unsigned int h = rd(t, v4 + 3);
        h = (h << 8) | rd(t, v4 + 2);
        v7 = h;
    }
    return ((float)(v7 - v6) * 1024.0f) / (float)(long long)self->unk8C;
}
