// name: GFxGlyphRasterCache::strengthenImage  // src: GUESS (confidence: medium) (multiplies the pixels of a rectangle by a strength round a middle value, kept in 0 to 255)
// Per-row byte scale around pivot a8 by float a7 with 0..255 clamp, skipped when a7==1.0 (sub_140ea2f30).
#include "types/Struct_140ea29b0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void sub_140ea2f30(long long a1, Struct_140ea29b0* img, unsigned int a3, int a4, unsigned int width, unsigned int height, float ratio, int bias);

namespace {
__forceinline unsigned char scale_px(unsigned char p, int a8, float a7) {
    int v = 0;
    int t = a8 + (int)(float)((float)((float)((int)p - a8) * a7) + 0.5f);
    if (t >= 0) v = t;
    if (v > 0xFF) v = 0xFF;
    return v;
}
}

extern "C" void sub_140ea2f30(long long unusedSelf /* src: GUESS (low) */, Struct_140ea29b0* img /* src: GUESS (medium) */, unsigned int x /* src: GUESS (medium) */, int y /* src: GUESS (medium) */, unsigned int width /* src: GUESS (medium) */, unsigned int height /* src: GUESS (medium) */, float ratio /* src: GUESS (medium) */, int bias /* src: GUESS (medium) */) {
    if (ratio == 1.0f) return;
    for (unsigned int i = 0; i < height; ++i) {
        unsigned int done = 0;
        unsigned char* p = (unsigned char*)(x + (char*)img->pixels + (int)img->pitch * (int)(i + y));
        if (width >= 4) {
            unsigned int c = ((width - 4) >> 2) + 1;
            long long n = c;
            done = 4 * c;
            do {
                p[0] = scale_px(p[0], bias, ratio);
                p[1] = scale_px(p[1], bias, ratio);
                p[2] = scale_px(p[2], bias, ratio);
                p[3] = scale_px(p[3], bias, ratio);
                p += 4;
                --n;
            } while (n);
        }
        if (done < width) {
            long long n = width - done;
            do {
                *p = scale_px(*p, bias, ratio);
                ++p;
                --n;
            } while (n);
        }
    }
}
