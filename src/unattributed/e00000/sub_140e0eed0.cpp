// name: GFx_ApplyAlphaBleed  // src: GUESS (confidence: medium) (3x3 alpha-weighted colour averaging on low-alpha pixels, premultiply-style scaling via u16 table, ca)
// sub_140e0eed0 -- GFx image "bleed"/edge-fix pass on a 32-bit RGBA surface (image: +0x10 format (==1 only), +0x14 width,
// +0x18 height, +0x1c pitch, +0x20 pixel data).
// Copies the image into a zero-bordered scratch buffer (stride 4*w+8, one border row above/below, 4 border bytes each
// side), then rewrites every pixel in place:
//   alpha <  0x10: colour = alpha-weighted average of the 3x3 neighbourhood (sum(c<<8)/sum(alpha) per channel, clamped
//                  to 255); left unchanged if the neighbourhood alpha sums to 0
//   alpha >= 0x10: colour = min(c, alpha) * table[alpha] >> 8   (table = u16 255*256/alpha at 0x1420ce360)
#include "types/GFxRasterImage.h"
#include <string.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0eed0_DAT_1420ce310: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0eed0_DAT_1420ce310 {
    unsigned char _pad_0[0x50];
    unsigned char alphaScales[0x8];  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140e0eed0_row: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0eed0_row {
    unsigned int unk00;                 // 00
    unsigned char pixels[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0eed0_row) == 0x8, "Struct_140e0eed0_row layout");
}

namespace {
// Struct_140e0eed0_px: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0eed0_px {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e0eed0_px) == 0x8, "Struct_140e0eed0_px layout");
}

namespace {
// Struct_140e0eed0_up: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0eed0_up {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
};
static_assert(sizeof(Struct_140e0eed0_up) == 0x8, "Struct_140e0eed0_up layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1420ce310[];  // 0x1420ce360 (the u16 table) is DAT_1420ce310 + 0x50
extern "C" void GArrayDataBase_Reserve_653a0(void** arrayData, void* a2, unsigned long long a3);  // 140d653a0

namespace {
struct Buf {
    void* data;
    unsigned long long size;
    unsigned long long cap;
};
inline unsigned char Clamp255(unsigned int v) { return v <= 0xff ? (unsigned char)v : (unsigned char)0xff; }
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e0eed0(GFxRasterImage* image /* src: GUESS (medium) */) {
    if (image->unk10 != 1) return;

    unsigned int stride = 4 * image->width + 8;  // src: GUESS (medium)
    Buf buf;  // src: GUESS (medium)
    memset(&buf, 0, 0x18);
    unsigned int total32 = stride * (image->height + 2);  // src: GUESS (medium)
    u64 total = total32;  // src: GUESS (medium)
    GArrayDataBase_Reserve_653a0(&buf.data, &buf.data, total + (total >> 2));
    char* pad = (char*)buf.data;  // src: GUESS (medium)
    if (total) {
        u64 stride64 = stride;  // src: GUESS (medium)
        memset(pad, 0, stride);
        memset(pad + (unsigned long long)((image->height + 1) * stride), 0, stride);
        unsigned int h = image->height;  // src: GUESS (medium)
        unsigned int y = 0;  // src: GUESS (medium)
        unsigned int nextRow;  // src: GUESS (medium)
        if (h) {
            do {
                nextRow = y + 1;
                Struct_140e0eed0_row* row = (Struct_140e0eed0_row*)(pad + (unsigned long long)(nextRow * stride));  // src: GUESS (medium)
                memcpy(&row->pixels, (void*)((unsigned long long)image->pixels + (unsigned long long)(image->pitch * y)),
                       (unsigned int)(4 * image->width));
                row->unk00 = 0;
                y = nextRow;
                *(unsigned int*)((char*)row + (stride - 4)) = 0;
                h = image->height;
            } while (nextRow < h);
        }
        unsigned int r = 0;  // src: GUESS (medium)
        if (h) {
            do {
                unsigned int x = 0;  // src: GUESS (medium)
                unsigned char* dstRow = (unsigned char*)((unsigned long long)image->pixels + (unsigned long long)(image->pitch * r));  // src: GUESS (medium)
                ++r;
                unsigned long long rowOff = (unsigned long long)(r * stride) + 4;  // src: GUESS (medium)
                if (image->width > x) {
                    char* base = pad + rowOff;  // src: GUESS (medium)
                    do {
                        u64 o = 4ULL * x;  // src: GUESS (medium)
                        unsigned int alpha = dstRow[o + 3];  // src: GUESS (medium)
                        Struct_140e0eed0_px* px = (Struct_140e0eed0_px*)(dstRow + o);  // src: GUESS (medium)
                        unsigned char* c = (unsigned char*)(base + o);  // src: GUESS (medium)
                        if (alpha >= 0x10) {
                            unsigned int w = ((unsigned short*)&((Struct_140e0eed0_DAT_1420ce310*)g_GFx_ApplyAlphaBleed_data)->alphaScales[0])[alpha];  // src: GUESS (medium)
                            unsigned char clampedFirst = px->unk00 > alpha ? (unsigned char)alpha : px->unk00;  // src: GUESS (medium)
                            px->unk00 = (clampedFirst * w) >> 8;
                            unsigned char clampedSecond = px->unk01 > alpha ? (unsigned char)alpha : px->unk01;  // src: GUESS (medium)
                            px->unk01 = (clampedSecond * w) >> 8;
                            unsigned char clampedThird = px->unk02 > alpha ? (unsigned char)alpha : px->unk02;  // src: GUESS (medium)
                            px->unk02 = (clampedThird * w) >> 8;
                        } else {
                            Struct_140e0eed0_up* up = (Struct_140e0eed0_up*)(c - stride64);  // src: GUESS (medium)
                            unsigned int asum = c[stride64 + 3] + c[stride64 + 7] + c[stride64 - 1] + c[7] + c[-1] + up->unk07 + up->unk03 +
                                                ((unsigned char*)up)[-1] + c[3];  // src: GUESS (medium)
                            if (asum) {
                                unsigned int sumFirst = c[stride64 + 4] + c[4] + c[-4] + up->unk04 + up->unk00 + ((unsigned char*)up)[-4] + c[stride64] + c[0] + c[stride64 - 4];  // src: GUESS (medium)
                                unsigned int sumSecond = c[stride64 + 5] + c[5] + c[-3] + up->unk05 + up->unk01 + ((unsigned char*)up)[-3] + c[stride64 + 1] + c[1] + c[stride64 - 3];  // src: GUESS (medium)
                                unsigned int sumThird = c[stride64 + 6] + c[6] + c[-2] + up->unk06 + up->unk02 + ((unsigned char*)up)[-2] + c[stride64 + 2] + c[2] + c[stride64 - 2];  // src: GUESS (medium)
                                unsigned int averageFirst = (sumFirst << 8) / asum;  // src: GUESS (medium)
                                unsigned int averageSecond = (sumSecond << 8) / asum;  // src: GUESS (medium)
                                unsigned int averageThird = (sumThird << 8) / asum;  // src: GUESS (medium)
                                px->unk00 = Clamp255(averageFirst);
                                px->unk01 = Clamp255(averageSecond);
                                px->unk02 = Clamp255(averageThird);
                            }
                        }
                        ++x;
                    } while (x < image->width);
                }
            } while (r < image->height);
        }
    }
    GMemoryHeap* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
    heap->vtbl->Free(heap, buf.data);
}
