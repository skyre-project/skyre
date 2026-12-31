// name: GFxGlyphCache_KnockOutRows  // src: GUESS (confidence: medium) (dst = dst * (255 - mask) rounded up over a w x h byte rect; called from the glyph rasteriser sub_140ea11b0 when glyph flag 0x20 is set)
// Takes the shape in KnockOutCopy out of a rectangle of the 8-bit image: each pixel gets the share that the copy leaves over.
#include "types/GFxGlyphRasterCache.h"
#include "types/GImage.h"

extern "C" void sub_140ea0760(GFxGlyphRasterCache* self, GImage* dst, unsigned x, int y, unsigned w, unsigned h) {
    if (self->KnockOutCopy == nullptr) return;
    for (unsigned row = 0; row < h; ++row) {
        const GImage* mask = self->KnockOutCopy;
        unsigned char* d = (unsigned char*)((unsigned long long)((row + (unsigned)y) * dst->Pitch) +
                                            (unsigned long long)x + (unsigned long long)dst->pData);
        unsigned char* s = (unsigned char*)((unsigned long long)(mask->Pitch * row) +
                                            (unsigned long long)mask->pData);
        for (unsigned i = 0; i < w; ++i) {
            d[i] = ((unsigned)d[i] * (0xffu - (unsigned)s[i]) + 0xffu) >> 8;
        }
    }
}
