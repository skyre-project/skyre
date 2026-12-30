// name: png_read_transform_info  // src: GUESS (confidence: high) (libpng "1.2.18" read struct; same flag tests and info fields as that function)
// sub_1411a01a0: libpng 1.2.18 png_read_transform_info (Scaleform's copy). Updates the info record for the transformations
// set on the read struct (expand / tRNS, background, gamma, 16->8, gray->rgb, rgb->gray, dither, pack, strip alpha, filler,
// user transform) and recomputes channels, pixel depth and rowbytes. Written from the retail asm (2026-11-26); it was a trap
// stub reached by the book illuminated letters (PNG) once png_set_IHDR stored the header right.
// png: transformations u32 +0x154, flags u32 +0x150, num_trans u16 +0x24a, background +0x268 (10 bytes), gamma +0x294,
// int_gamma +0x414, palette_lookup +0x390, user_transform_depth +0x148, user_transform_channels +0x149.
// info: rowbytes u32 +0xc, num_trans u16 +0x1a, bit_depth +0x1c, color_type +0x1d, channels +0x21, pixel_depth +0x22,
// gamma +0x2c, background +0x6a, int_gamma +0x140.
#include "types/PngInfo.h"
#include <string.h>

namespace {
// Struct_1411a01a0_png: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a01a0_png {
    unsigned char _pad_0[0x148];
    unsigned char bitDepth;               // 148  src: GUESS (medium)
    unsigned char channels;               // 149  src: GUESS (medium)
    unsigned char _pad_14A[0x6];
    unsigned int flags;                // 150  src: GUESS (medium)
    unsigned int transformations;                // 154  src: GUESS (medium)
    unsigned char _pad_158[0xF2];
    unsigned short numTrans;  // 24A  src: GUESS (medium)
    unsigned char _pad_24C[0x1C];
    unsigned char background[0x8];          // 268  src: GUESS (medium)
    unsigned short backgroundGray;              // 270  src: GUESS (medium)
    unsigned char _pad_272[0x22];
    unsigned int gamma;  // 294  src: GUESS (medium)
    unsigned char _pad_298[0xF8];
    void* ditherIndex;  // 390  src: GUESS (medium)
    unsigned char _pad_398[0x7C];
    unsigned int intGamma;  // 414  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a01a0_png) == 0x418, "Struct_1411a01a0_png layout");
}

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" void sub_1411a01a0(Struct_1411a01a0_png* png /* src: GUESS (high) png_structp */, PngInfo* info /* src: GUESS (high) png_infop */) {
    u32 t = png->transformations;  // src: GUESS (high) png->transformations
    if (t & 0x1000) {  // PNG_EXPAND
        u8 ct = info->colorType;  // src: GUESS (high) color type
        if (ct == 3) {
            info->colorType = ((u16)png->numTrans != 0 && (t & 0x2000000)) ? 6 : 2;
            info->bitDepth = 8;
        } else {
            if ((u16)png->numTrans != 0)
                info->colorType = ct | ((t & 0x2000000) ? 4 : 2);
            if ((u8)info->bitDepth < 8)
                info->bitDepth = 8;
        }
        info->numTrans = 0;
    }
    if (*(u8*)&png->transformations & 0x80) {  // PNG_BACKGROUND
        info->colorType &= 0xfb;
        info->numTrans = 0;
        memcpy(&info->background, &png->background, 8);
        info->backgroundGray = png->backgroundGray;
    }
    if ((u32)png->transformations & 0x2000) {  // PNG_GAMMA
        info->gamma = png->gamma;
        info->intGamma = png->intGamma;
    }
    if (((u32)png->transformations & 0x400) && (u8)info->bitDepth == 0x10)  // PNG_16_TO_8
        info->bitDepth = 8;
    if ((u32)png->transformations & 0x4000)  // PNG_GRAY_TO_RGB
        info->colorType |= 2;
    if ((u32)png->transformations & 0x600000)  // PNG_RGB_TO_GRAY
        info->colorType &= 0xfd;
    if (*(u8*)&png->transformations & 0x40) {  // PNG_DITHER
        if ((((u8)((u8)info->colorType - 2)) & 0xfb) == 0 && png->ditherIndex != 0 && (u8)info->bitDepth == 8)
            info->colorType = 3;
    }
    if ((*(u8*)&png->transformations & 4) && (u8)info->bitDepth < 8)  // PNG_PACK
        info->bitDepth = 8;

    u8 ct = info->colorType;  // src: GUESS (high)
    if (ct == 3 || (ct & 2) == 0)
        info->channels = 1;
    else
        info->channels = 3;
    if ((u32)png->flags & 0x400000) {  // PNG_FLAG_STRIP_ALPHA
        ct &= 0xfb;
        info->colorType = ct;
    }
    ct = info->colorType;
    if (ct & 4)
        ++info->channels;
    if (((u32)png->transformations & 0x8000) && (ct & 0xfd) == 0) {  // PNG_FILLER on gray / rgb
        ++info->channels;
        if ((u32)png->transformations & 0x1000000)  // PNG_ADD_ALPHA
            info->colorType = ct | 4;
    }
    if ((u32)png->transformations & 0x100000) {  // PNG_USER_TRANSFORM
        if ((u8)info->bitDepth < (u8)png->bitDepth)
            info->bitDepth = png->bitDepth;
        if ((u8)info->channels < (u8)png->channels)
            info->channels = png->channels;
    }
    u8 pd = (u8)info->channels * (u8)info->bitDepth;  // src: GUESS (high) pixel depth
    info->pixelDepth = pd;
    if (pd >= 8)
        info->rowbytes = (u32)(pd >> 3) * (u32)info->width;
    else
        info->rowbytes = ((u32)pd * (u32)info->width + 7) >> 3;
}
