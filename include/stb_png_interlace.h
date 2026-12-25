// stb_png_interlace.h -- stbi__create_png_image of the PNG reader of stb_image, of which retail has two copies (sub_140578530 and
// sub_1405a1910), each calling its own raw decoder. The body is written from retail's asm; both copies are byte-identical but for
// that call.
#pragma once
#include <stddef.h>
#include "game_memory.h"

namespace stb_png {
// stbi__context: the start of it; src: SHAPE
struct Context {
    unsigned int img_x;  // 00
    unsigned int img_y;  // 04
    int img_n;           // 08  channels in the file
};
// stbi__png; src: SHAPE
struct Png {
    Context* s;               // 00
    unsigned char* idata;     // 08
    unsigned char* expanded;  // 10
    unsigned char* out;       // 18  the decoded pixels
};
static_assert(offsetof(Png, out) == 0x18, "stbi__png layout");

// stbi__create_png_image_raw
typedef int (*RawDecoder)(Png* a, unsigned char* data, unsigned int dataLength, int outN, unsigned int x, unsigned int y, int depth, int color);

constexpr int kPassCount = 7;  // Adam7

extern "C" void* crt_memcpy(void* to, const void* from, size_t bytes);  // 1415a97ec: memcpy

// A plain image is decoded in one go; an interlaced one pass by pass (Adam7), and the pixels of each pass are put in their
// places in the final image.
static __forceinline int CreateImage(RawDecoder decode, Png* a, unsigned char* data, unsigned int dataLength, int outN, int depth, int color,
                                     int interlaced) {
    if (!interlaced)
        return decode(a, data, dataLength, outN, a->s->img_x, a->s->img_y, depth, color);

    unsigned char* final = (unsigned char*)game::Allocate((unsigned int)(outN * a->s->img_x * a->s->img_y));
    for (int pass = 0; pass < kPassCount; ++pass) {
        const unsigned int xorig[kPassCount] = {0, 4, 0, 2, 0, 1, 0};
        const unsigned int yorig[kPassCount] = {0, 0, 4, 0, 2, 0, 1};
        const unsigned int xspc[kPassCount] = {8, 8, 4, 4, 2, 2, 1};
        const unsigned int yspc[kPassCount] = {8, 8, 8, 4, 4, 2, 2};
        const Context* s = a->s;
        const unsigned int x = (s->img_x - xorig[pass] + xspc[pass] - 1) / xspc[pass];
        if (!x)
            continue;
        const unsigned int y = (s->img_y - yorig[pass] + yspc[pass] - 1) / yspc[pass];
        if (!y)
            continue;
        const int length = (int)y * (((depth * (int)x * s->img_n + 7) >> 3) + 1);  // the filter byte and the pixels of each row
        if (!decode(a, data, dataLength, outN, x, y, depth, color)) {
            game::Free(final);
            return 0;
        }
        for (int j = 0; j < (int)y; ++j) {
            for (int i = 0; i < (int)x; ++i) {
                const int outY = j * yspc[pass] + yorig[pass];
                const int outX = i * xspc[pass] + xorig[pass];
                crt_memcpy(final + (unsigned int)(outY * a->s->img_x * outN) + outX * outN, a->out + (j * (int)x + i) * outN, outN);
            }
        }
        game::Free(a->out);
        data += length;
        dataLength -= length;
    }
    a->out = final;
    return 1;
}
}  // namespace stb_png
