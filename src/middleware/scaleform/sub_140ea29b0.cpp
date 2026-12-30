// name: GFxGlyphRasterCache::stackBlur  // src: GUESS (confidence: medium) (stack blur of a rectangle of an 8-bit image, rows, then columns)
// sub_140ea29b0: GFx 8-bit stack blur of a w x h rectangle at (x0, y0) of surface a2 (data@+0x20, pitch@+0x1c),
// in place: a horizontal pass with radius a7 (skipped when 0), then a vertical pass with radius a8.
// Radius is clamped to 254; the (2r+1)-byte ring buffer lives in the array at a1+0x580.
// Multiplier table DAT_141a408c0 (u16) and shift table DAT_141a40ac0 (u8) are indexed by the clamped radius.
#include "types/Struct_140ea29b0.h"
#include "types/Struct_140ea0760.h"
extern "C" void GArrayUnsafeBase_unsigned_char_Reserve(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e9f630
extern "C" char DAT_141a408c0[];
extern "C" char DAT_141a40ac0[];

extern "C" void sub_140ea29b0(Struct_140ea0760* blurCtx /* src: GUESS (medium) */, Struct_140ea29b0* bitmap /* src: GUESS (medium) */, unsigned startOffset /* src: GUESS (medium) */, int rowStart /* src: GUESS (medium) */, unsigned width /* src: GUESS (medium) */, unsigned height /* src: GUESS (medium) */, unsigned radiusX /* src: GUESS (medium) */,
                              unsigned radiusY /* src: GUESS (medium) */) {
    const unsigned wm1 = width - 1;
    const unsigned hm1 = height - 1;
    if (radiusX) {
        unsigned r = radiusX <= 0xFE ? radiusX : 0xFE;
        unsigned mul = ((unsigned short*)DAT_141a408c0)[r];
        unsigned char shift = DAT_141a40ac0[r];
        unsigned div = 2 * r + 1;
        GArrayUnsafeBase_unsigned_char_Reserve((unsigned long long*)&blurCtx->blurStack, div, 0);
        unsigned char* buf = (unsigned char*)blurCtx->blurStack;
        if (height) {
            unsigned minr = r <= wm1 ? r : wm1;
            int y = rowStart;
            unsigned long long rows = height;
            do {
                unsigned char* src = (unsigned char*)((char*)bitmap->pixels + (unsigned long long)startOffset +
                                                      (unsigned)((int)bitmap->pitch * y));
                unsigned p = *src;
                unsigned sumOut = 0;  // v24
                unsigned sumIn = 0;  // v25
                unsigned sum = 0;  // v32
                for (unsigned i = 0; i <= r; ++i) {
                    buf[i] = p;
                    sum += p * (i + 1);
                    sumOut += p;
                }
                for (unsigned i = 1; i <= r; ++i) {
                    if (i <= wm1) ++src;
                    p = *src;
                    sumIn += p;
                    buf[r + i] = p;
                    sum += p * (r - i + 1);
                }
                unsigned sp = r;
                unsigned char* in = (unsigned char*)((char*)bitmap->pixels + (unsigned long long)startOffset +
                                                     (unsigned)((int)bitmap->pitch * y)) +
                                    minr;
                unsigned char* out = (unsigned char*)((char*)bitmap->pixels + (unsigned long long)startOffset +
                                                      (unsigned)((int)bitmap->pitch * y));
                unsigned long long cols = width;
                if (width) {
                    unsigned cnt = minr;
                    do {
                        ++out;
                        unsigned s0 = sum;
                        unsigned sumNext = sum - sumOut;
                        out[-1] = (mul * s0) >> shift;
                        unsigned idx = sp - r;
                        if (idx + div < div) idx = idx + div;
                        unsigned char* slot = buf + idx;
                        unsigned out2 = sumOut - *slot;
                        if (cnt < wm1) {
                            ++in;
                            ++cnt;
                            p = *in;
                        }
                        unsigned in2 = p + sumIn;
                        *slot = p;
                        sum = in2 + sumNext;
                        unsigned nsp = (sp + 1 < div) ? sp + 1 : 0;
                        sp = nsp;
                        unsigned q = buf[nsp];
                        sumOut = q + out2;
                        sumIn = in2 - q;
                        --cols;
                    } while (cols);
                }
                ++y;
                --rows;
            } while (rows);
        }
    }
    if (radiusY) {
        unsigned r = radiusY <= 0xFE ? radiusY : 0xFE;
        unsigned mul = ((unsigned short*)DAT_141a408c0)[r];
        unsigned char shift = DAT_141a40ac0[r];
        unsigned div = 2 * r + 1;
        GArrayUnsafeBase_unsigned_char_Reserve((unsigned long long*)&blurCtx->blurStack, div, 0);
        unsigned char* buf = (unsigned char*)blurCtx->blurStack;
        if (width) {
            unsigned minr = r <= hm1 ? r : hm1;
            long long pitch = (int)bitmap->pitch;
            unsigned readRow = (unsigned)rowStart + minr;
            unsigned long long colOff = 0;
            unsigned long long colsLeft = width;
            do {
                unsigned char* src = (unsigned char*)((char*)bitmap->pixels + colOff + (unsigned long long)startOffset +
                                                      (unsigned)((int)bitmap->pitch * rowStart));
                unsigned p = *src;
                unsigned sumOut = 0;
                unsigned sumIn = 0;
                unsigned sum = 0;
                for (unsigned i = 0; i <= r; ++i) {
                    buf[i] = p;
                    sum += p * (i + 1);
                    sumOut += p;
                }
                for (unsigned i = 1; i <= r; ++i) {
                    if (i <= hm1) src += pitch;
                    p = *src;
                    buf[r + i] = p;
                    sumIn += p;
                    sum += p * (r - i + 1);
                }
                unsigned sp = r;
                char* base = (char*)bitmap->pixels;
                unsigned char* in = (unsigned char*)(base + colOff + (unsigned long long)startOffset +
                                                     (unsigned)((int)bitmap->pitch * readRow));
                unsigned char* out = (unsigned char*)(base + colOff + (unsigned long long)startOffset +
                                                      (unsigned)((int)bitmap->pitch * rowStart));
                if (height) {
                    unsigned cnt = minr;
                    unsigned long long rows = height;
                    do {
                        unsigned s0 = mul * sum;
                        unsigned sumNext = sum - sumOut;
                        *out = s0 >> shift;
                        unsigned idx = sp - r;
                        out += pitch;
                        if (idx + div < div) idx = idx + div;
                        unsigned char* slot = buf + idx;
                        unsigned out2 = sumOut - *slot;
                        if (cnt < hm1) {
                            in += pitch;
                            ++cnt;
                            p = *in;
                        }
                        unsigned in2 = p + sumIn;
                        *slot = p;
                        sum = in2 + sumNext;
                        unsigned nsp = (sp + 1 < div) ? sp + 1 : 0;
                        sp = nsp;
                        unsigned q = buf[nsp];
                        sumOut = q + out2;
                        sumIn = in2 - q;
                        --rows;
                    } while (rows);
                }
                ++colOff;
                --colsLeft;
            } while (colsLeft);
        }
    }
}
