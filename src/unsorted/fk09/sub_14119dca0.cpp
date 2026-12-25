// name: png_do_gray_to_rgb  // src: GUESS (confidence: high) (expands gray or gray-alpha rows to RGB/RGBA in place, then bumps channels, color_type and rowbytes; )
// sub_14119dca0: libpng png_do_gray_to_rgb (expands gray/gray-alpha row to RGB/RGBA in place)
#include <stdint.h>
#include <stddef.h>

namespace {
struct png_row_info {
    uint32_t width;
    uint32_t rowbytes;
    uint8_t color_type;
    uint8_t bit_depth;
    uint8_t channels;
    uint8_t pixel_depth;
};
}  // namespace

extern "C" void sub_14119dca0(png_row_info* row_info, uint8_t* row) {
    uint32_t i;
    uint32_t row_width = row_info->width;

    if (row_info->bit_depth >= 8 && !(row_info->color_type & 2)) {
        if (row_info->color_type == 0) {
            if (row_info->bit_depth == 8) {
                uint8_t* sp = row + (size_t)row_width - 1;
                uint8_t* dp = sp + (size_t)row_width * 2;
                for (i = 0; i < row_width; i++) {
                    *(dp--) = *sp;
                    *(dp--) = *sp;
                    *(dp--) = *(sp--);
                }
            } else {
                uint8_t* sp = row + (size_t)row_width * 2 - 1;
                uint8_t* dp = sp + (size_t)row_width * 4;
                for (i = 0; i < row_width; i++) {
                    *(dp--) = *sp;
                    *(dp--) = *(sp - 1);
                    *(dp--) = *sp;
                    *(dp--) = *(sp - 1);
                    *(dp--) = *(sp--);
                    *(dp--) = *(sp--);
                }
            }
        } else if (row_info->color_type == 4) {
            if (row_info->bit_depth == 8) {
                uint8_t* sp = row + (size_t)row_width * 2 - 1;
                uint8_t* dp = sp + (size_t)row_width * 2;
                for (i = 0; i < row_width; i++) {
                    *(dp--) = *(sp--);
                    *(dp--) = *sp;
                    *(dp--) = *sp;
                    *(dp--) = *(sp--);
                }
            } else {
                uint8_t* sp = row + (size_t)row_width * 4 - 1;
                uint8_t* dp = sp + (size_t)row_width * 4;
                for (i = 0; i < row_width; i++) {
                    *(dp--) = *(sp--);
                    *(dp--) = *(sp--);
                    *(dp--) = *sp;
                    *(dp--) = *(sp - 1);
                    *(dp--) = *sp;
                    *(dp--) = *(sp - 1);
                    *(dp--) = *(sp--);
                    *(dp--) = *(sp--);
                }
            }
        }
        row_info->channels += 2;
        row_info->color_type |= 2;
        row_info->pixel_depth = (uint8_t)(row_info->channels * row_info->bit_depth);
        row_info->rowbytes = row_info->pixel_depth >= 8
                                 ? row_width * ((uint32_t)row_info->pixel_depth >> 3)
                                 : ((row_width * (uint32_t)row_info->pixel_depth) + 7) >> 3;
    }
}
