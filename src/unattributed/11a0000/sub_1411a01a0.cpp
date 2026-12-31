// name: png_read_transform_info  // src: GUESS (confidence: high) (libpng "1.2.18" read struct; same flag tests and info fields as that function)
// sub_1411a01a0: libpng 1.2.18 png_read_transform_info (Scaleform's copy). Updates the info record for the transformations
// set on the read struct (expand / tRNS, background, gamma, 16->8, gray->rgb, rgb->gray, dither, pack, strip alpha, filler,
// user transform) and recomputes channels, pixel depth and rowbytes. Written from the retail asm (2026-11-26); it was a trap
// stub reached by the book illuminated letters (PNG) once png_set_IHDR stored the header right.
#include "types/png_info.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" void sub_1411a01a0(png_struct* png /* src: GUESS (high) png_structp */, png_info* info /* src: GUESS (high) png_infop */) {
    u32 t = png->transformations;  // src: GUESS (high) png->transformations
    if (t & 0x1000) {  // PNG_EXPAND
        u8 ct = info->color_type;  // src: GUESS (high) color type
        if (ct == 3) {
            info->color_type = (png->num_trans != 0 && (t & 0x2000000)) ? 6 : 2;
            info->bit_depth = 8;
        } else {
            if (png->num_trans != 0)
                info->color_type = ct | ((t & 0x2000000) ? 4 : 2);
            if (info->bit_depth < 8)
                info->bit_depth = 8;
        }
        info->num_trans = 0;
    }
    if (png->transformations & 0x80) {  // PNG_BACKGROUND
        info->color_type &= 0xfb;
        info->num_trans = 0;
        info->background = png->background;
    }
    if (png->transformations & 0x2000) {  // PNG_GAMMA
        info->gamma = png->gamma;
        info->int_gamma = png->int_gamma;
    }
    if ((png->transformations & 0x400) && info->bit_depth == 0x10)  // PNG_16_TO_8
        info->bit_depth = 8;
    if (png->transformations & 0x4000)  // PNG_GRAY_TO_RGB
        info->color_type |= 2;
    if (png->transformations & 0x600000)  // PNG_RGB_TO_GRAY
        info->color_type &= 0xfd;
    if (png->transformations & 0x40) {  // PNG_DITHER
        if ((((u8)(info->color_type - 2)) & 0xfb) == 0 && png->palette_lookup != 0 && info->bit_depth == 8)
            info->color_type = 3;
    }
    if ((png->transformations & 4) && info->bit_depth < 8)  // PNG_PACK
        info->bit_depth = 8;

    u8 ct = info->color_type;  // src: GUESS (high)
    if (ct == 3 || (ct & 2) == 0)
        info->channels = 1;
    else
        info->channels = 3;
    if (png->flags & 0x400000) {  // PNG_FLAG_STRIP_ALPHA
        ct &= 0xfb;
        info->color_type = ct;
    }
    ct = info->color_type;
    if (ct & 4)
        ++info->channels;
    if ((png->transformations & 0x8000) && (ct & 0xfd) == 0) {  // PNG_FILLER on gray / rgb
        ++info->channels;
        if (png->transformations & 0x1000000)  // PNG_ADD_ALPHA
            info->color_type = ct | 4;
    }
    if (png->transformations & 0x100000) {  // PNG_USER_TRANSFORM
        if (info->bit_depth < png->user_transform_depth)
            info->bit_depth = png->user_transform_depth;
        if (info->channels < png->user_transform_channels)
            info->channels = png->user_transform_channels;
    }
    u8 pd = info->channels * info->bit_depth;  // src: GUESS (high) pixel depth
    info->pixel_depth = pd;
    if (pd >= 8)
        info->rowbytes = (u32)(pd >> 3) * info->width;
    else
        info->rowbytes = ((u32)pd * info->width + 7) >> 3;
}
