// name: GFxGlyphCache_KnockOutRows  // src: GUESS (confidence: medium) (dst = dst * (255 - mask) rounded up over a w x h byte rect; called from the glyph rasteriser sub_140ea11b0 when glyph flag 0x20 is set)
// Multiplies a rectangle of the 8-bit image `dst` (pitch +0x1c, data +0x20) by the inverse of the scratch image at
// cache+0x578, row by row: d = (d * (255 - s) + 255) >> 8. Retail has an auto-vectorised SSE4.1 body (guarded by
// __isa_available >= 2 and a no-overlap check) plus the scalar tail; both compute the same bytes.
#include "types/Struct_140ea29b0.h"
#include "types/Struct_140ea0760.h"

namespace {
// Struct_140ea0760_mask: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea0760_mask {
    unsigned char _pad_0[0x1C];
    unsigned int pitch;                 // 1C  src: GUESS (medium)
    unsigned long long pixels;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0760_mask) == 0x28, "Struct_140ea0760_mask layout");
}

extern "C" void sub_140ea0760(Struct_140ea0760* cache, Struct_140ea29b0* dst, unsigned x, int y, unsigned w, unsigned h) {
    if (cache->knockOutImage == nullptr) return;
    for (unsigned row = 0; row < h; ++row) {
        Struct_140ea0760_mask* mask = (Struct_140ea0760_mask*)cache->knockOutImage;
        unsigned char* d = (unsigned char*)((unsigned long long)((row + (unsigned)y) * dst->pitch) +
                                            (unsigned long long)x + (unsigned long long)dst->pixels);
        unsigned char* s = (unsigned char*)((unsigned long long)(mask->pitch * row) +
                                            mask->pixels);
        for (unsigned i = 0; i < w; ++i) {
            d[i] = ((unsigned)d[i] * (0xffu - (unsigned)s[i]) + 0xffu) >> 8;
        }
    }
}
