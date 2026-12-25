// name: png_do_dither  // src: GUESS (confidence: medium) (libpng: takes a row of colours down to the palette)
// sub_14119cf80: libpng png_do_dither
#include <stdint.h>

namespace {
struct png_row_info {
    uint32_t width;
    uint32_t rowbytes;
    uint8_t color_type;
    uint8_t bit_depth;
    uint8_t channels;
    uint8_t pixel_depth;
};
}

extern "C" void sub_14119cf80(png_row_info* row_info, uint8_t* row, const uint8_t* palette_lookup, const uint8_t* dither_lookup) {
    uint8_t color_type = row_info->color_type;
    uint32_t row_width = row_info->width;

    if (color_type == 2 && palette_lookup != nullptr && row_info->bit_depth == 8) {
        uint8_t* sp = row;
        uint8_t* dp = row;
        for (uint32_t i = 0; i < row_width; i++) {
            int r = *sp++;
            int g = *sp++;
            int b = *sp++;
            int p = (((r & 0xF8) << 5) | (g & 0xF8)) << 2 | ((b >> 3) & 0x1F);
            *dp++ = palette_lookup[p];
        }
        row_info->color_type = 3;
        row_info->channels = 1;
        row_info->pixel_depth = row_info->bit_depth;
        if (row_info->pixel_depth >= 8)
            row_info->rowbytes = row_width * (row_info->pixel_depth >> 3);
        else
            row_info->rowbytes = (row_width * row_info->pixel_depth + 7) >> 3;
    } else if (color_type == 6 && palette_lookup != nullptr && row_info->bit_depth == 8) {
        uint8_t* sp = row;
        uint8_t* dp = row;
        for (uint32_t i = 0; i < row_width; i++) {
            int r = *sp++;
            int g = *sp++;
            int b = *sp++;
            sp++;
            int p = (((r & 0xF8) << 5) | (g & 0xF8)) << 2 | ((b >> 3) & 0x1F);
            *dp++ = palette_lookup[p];
        }
        row_info->color_type = 3;
        row_info->channels = 1;
        row_info->pixel_depth = row_info->bit_depth;
        if (row_info->pixel_depth >= 8)
            row_info->rowbytes = row_width * (row_info->pixel_depth >> 3);
        else
            row_info->rowbytes = (row_width * row_info->pixel_depth + 7) >> 3;
    } else if (color_type == 3 && dither_lookup != nullptr && row_info->bit_depth == 8) {
        uint8_t* sp = row;
        for (uint32_t i = 0; i < row_width; i++, sp++) {
            *sp = dither_lookup[*sp];
        }
    }
}
